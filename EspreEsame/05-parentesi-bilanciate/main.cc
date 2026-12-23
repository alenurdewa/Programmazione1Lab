#include <iostream>

using namespace std;

struct Nodo {
    char simbolo;
    Nodo* next;
};

typedef Nodo* pila;

void togliCima(pila& cima) {
    Nodo* daEliminare = cima;
    // Il nodo sotto la cima diventa la nuova cima.
    cima = cima->next;
    delete daEliminare;
}

bool bilanciata(istream& ingresso) {
    pila cima = nullptr;
    bool esito = true;
    char carattere;

    while (ingresso.get(carattere) && carattere != '\n' && carattere != '\r') {
        // Per ogni apertura, scrivi quale chiusura dovrà arrivare.
        char chiusuraAttesa = '\0';
        if (carattere == '(') {
            chiusuraAttesa = ')';
        } else if (carattere == '[') {
            chiusuraAttesa = ']';
        } else if (carattere == '{') {
            chiusuraAttesa = '}';
        }

        if (chiusuraAttesa != '\0') {
            Nodo* nuovo = new Nodo{chiusuraAttesa, cima};
            cima = nuovo;
        } else if (cima != nullptr && carattere == cima->simbolo) {
            togliCima(cima);
        } else {
            esito = false;
            break;
        }
    }

    // Una chiusura ancora attesa rende la sequenza incompleta.
    if (cima != nullptr) {
        esito = false;
    }

    // Libera anche i nodi rimasti quando la sequenza è errata.
    while (cima != nullptr) {
        togliCima(cima);
    }

    return esito;
}

int main() {
    if (bilanciata(cin)) {
        cout << "SI\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}
