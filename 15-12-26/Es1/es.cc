#include <iostream>
#include <cstring>
#include <fstream>
#include <iomanip>

using namespace std;

struct Ordine {
    int numero;
    char cliente[32];
    double totale;
};

struct Nodo {
    Ordine dato;
    Nodo *next;
};

typedef Nodo *Lista;

struct RiepilogoCliente {
    char nome[32];
    double totale;
};

struct NodoCliente {
    RiepilogoCliente dato;
    NodoCliente *next;
};

typedef NodoCliente *ListaClienti;

void aggiungiOrdine(Lista &testa, Lista &coda, const Ordine &ordine) {
    Nodo *nuovo = new Nodo;
    nuovo->dato = ordine;
    nuovo->next = nullptr;

    if (testa == nullptr) {
        testa = nuovo;
    } else {
        coda->next = nuovo;
    }
    coda = nuovo;
}

void accumulaCliente(ListaClienti &clienti, const Ordine &ordine) {
    NodoCliente *precedente = nullptr;
    NodoCliente *corrente = clienti;

    while (corrente != nullptr &&
           strcmp(corrente->dato.nome, ordine.cliente) < 0) {
        precedente = corrente;
        corrente = corrente->next;
    }

    if (corrente != nullptr &&
        strcmp(corrente->dato.nome, ordine.cliente) == 0) {
        corrente->dato.totale += ordine.totale;
        return;
    }

    NodoCliente *nuovo = new NodoCliente;
    strcpy(nuovo->dato.nome, ordine.cliente);
    nuovo->dato.totale = ordine.totale;
    nuovo->next = corrente;

    if (precedente == nullptr) {
        clienti = nuovo;
    } else {
        precedente->next = nuovo;
    }
}

void eliminaSottoSoglia(ListaClienti &clienti, double soglia) {
    NodoCliente *precedente = nullptr;
    NodoCliente *corrente = clienti;

    while (corrente != nullptr) {
        if (corrente->dato.totale < soglia) {
            NodoCliente *daEliminare = corrente;
            corrente = corrente->next;

            if (precedente == nullptr) {
                clienti = corrente;
            } else {
                precedente->next = corrente;
            }
            delete daEliminare;
        } else {
            precedente = corrente;
            corrente = corrente->next;
        }
    }
}

void stampaClienti(ListaClienti clienti) {
    cout << fixed << setprecision(2);
    while (clienti != nullptr) {
        cout << clienti->dato.nome << " " << clienti->dato.totale << endl;
        clienti = clienti->next;
    }
}

void distruggiOrdini(Lista &ordini) {
    while (ordini != nullptr) {
        Nodo *successivo = ordini->next;
        delete ordini;
        ordini = successivo;
    }
}

void distruggiClienti(ListaClienti &clienti) {
    while (clienti != nullptr) {
        NodoCliente *successivo = clienti->next;
        delete clienti;
        clienti = successivo;
    }
}

int main() {
    fstream input;
    input.open("ordini.txt", ios::in);
    if (input.fail()) {
        cerr << "Impossibile aprire ordini.txt" << endl;
        return 1;
    }

    Lista ordini = nullptr;
    Lista coda = nullptr;
    Ordine ordine;

    while (input >> ordine.numero
                 >> setw(sizeof(ordine.cliente)) >> ordine.cliente
                 >> ordine.totale) {
        aggiungiOrdine(ordini, coda, ordine);
    }
    input.close();

    if (ordini == nullptr) {
        cout << "Il file non contiene ordini." << endl;
        return 0;
    }

    ListaClienti clienti = nullptr;
    for (Nodo *corrente = ordini;
         corrente != nullptr;
         corrente = corrente->next) {
        accumulaCliente(clienti, corrente->dato);
    }

    eliminaSottoSoglia(clienti, 100.0);
    stampaClienti(clienti);

    distruggiOrdini(ordini);
    distruggiClienti(clienti);
    return 0;
}
