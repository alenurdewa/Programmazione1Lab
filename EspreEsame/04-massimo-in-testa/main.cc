#include <iostream>

using namespace std;

struct Nodo {
    int valore;
    Nodo* next;
};

typedef Nodo* lista;

void liberaMemoria(lista& testa) {
    while (testa != nullptr) {
        Nodo* daEliminare = testa;
        // Avanza la testa prima di cancellare il nodo che contiene il collegamento.
        testa = testa->next;
        delete daEliminare;
    }
}

void stampaLista(lista testa) {
    if (testa == nullptr) {
        cout << "VUOTA\n";
        return;
    }

    // Il separatore precede ogni valore tranne il primo.
    Nodo* corrente = testa;
    while (corrente != nullptr) {
        if (corrente != testa) {
            cout << ' ';
        }
        cout << corrente->valore;
        corrente = corrente->next;
    }
    cout << '\n';
}

void portaMassimoInTesta(lista& testa) {
    if (testa == nullptr) {
        return;
    }

    Nodo* massimo = testa;
    Nodo* precedenteMassimo = nullptr;
    Nodo* precedente = testa;
    Nodo* corrente = testa->next;

    while (corrente != nullptr) {
        // Il confronto stretto conserva il primo massimo in caso di parità.
        if (corrente->valore > massimo->valore) {
            massimo = corrente;
            precedenteMassimo = precedente;
        }

        precedente = corrente;
        corrente = corrente->next;
    }

    // Se il massimo è già in testa, il suo predecessore è nullo.
    if (precedenteMassimo == nullptr) {
        return;
    }

    // Stacca il massimo dalla sua posizione e collegalo davanti alla vecchia testa.
    precedenteMassimo->next = massimo->next;
    massimo->next = testa;
    testa = massimo;
}

int main() {
    int n;
    cin >> n;

    lista testa = nullptr;
    Nodo* coda = nullptr;

    for (int i = 0; i < n; ++i) {
        int valore;
        cin >> valore;
        Nodo* nuovo = new Nodo{valore, nullptr};

        // La coda permette di aggiungere il nodo in fondo senza scorrere la lista.
        if (testa == nullptr) {
            testa = nuovo;
        } else {
            coda->next = nuovo;
        }
        coda = nuovo;
    }

    portaMassimoInTesta(testa);
    stampaLista(testa);
    liberaMemoria(testa);

    return 0;
}
