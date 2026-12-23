#include <iostream>

using namespace std;

struct Nodo {
    int biglietto;
    Nodo* next;
};

struct Coda {
    Nodo* testa;
    Nodo* ultimo;
};

void rimuoviTesta(Coda& coda) {
    Nodo* nodoDaEliminare = coda.testa;
    coda.testa = coda.testa->next;

    // Se abbiamo rimosso l'ultimo nodo, entrambi i puntatori devono essere nulli.
    if (coda.testa == nullptr) {
        coda.ultimo = nullptr;
    }

    delete nodoDaEliminare;
}

int main() {
    int n;
    cin >> n;

    Coda coda{nullptr, nullptr};
    int contatore = 0;

    while (contatore < n) {
        char comando;
        cin >> comando;

        switch (comando) {
            case 'A': {
                int x;
                cin >> x;
                Nodo* nuovo = new Nodo{x, nullptr};

                if (coda.testa == nullptr) {
                    coda.testa = nuovo;
                } else {
                    coda.ultimo->next = nuovo;
                }
                coda.ultimo = nuovo;
                break;
            }
            case 'S':
                if (coda.testa == nullptr) {
                    cout << "VUOTA\n";
                } else {
                    cout << coda.testa->biglietto << '\n';
                    rimuoviTesta(coda);
                }
                break;
        }

        ++contatore;
    }

    while (coda.testa != nullptr) {
        rimuoviTesta(coda);
    }

    return 0;
}
