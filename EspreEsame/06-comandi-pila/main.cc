#include <iostream>

using namespace std;

struct Nodo {
    int valore;
    Nodo* next;
};

typedef Nodo* pila;

void rimuoviCima(pila& cima) {
    if (cima == nullptr) {
        return;
    }

    Nodo* nodoDaEliminare = cima;
    cima = cima->next;
    delete nodoDaEliminare;
}

int main() {
    int n;
    cin >> n;

    pila cima = nullptr;
    int comandiLetti = 0;

    while (comandiLetti < n) {
        char comando;
        cin >> comando;

        switch (comando) {
            case '+': {
                int x;
                cin >> x;
                // Il nuovo nodo punta alla vecchia cima, anche se è nullptr.
                Nodo* nuovo = new Nodo{x, cima};
                cima = nuovo;
                break;
            }
            case '-':
                rimuoviCima(cima);
                break;
            case '?':
                if (cima == nullptr) {
                    cout << "VUOTA\n";
                } else {
                    cout << cima->valore << '\n';
                }
                break;
        }

        ++comandiLetti;
    }

    while (cima != nullptr) {
        rimuoviCima(cima);
    }

    return 0;
}
