#include <iostream>

using namespace std;

struct Nodo {
    int valore;
    Nodo* next;
};

typedef Nodo* lista;

int rimuoviTutti(lista& testa, int valore) {
    Nodo* precedente = nullptr;
    Nodo* corrente = testa;
    int rimossi = 0;

    while (corrente != nullptr) {
        Nodo* successivo = corrente->next;

        if (corrente->valore == valore) {
            if (precedente == nullptr) {
                testa = successivo;
            } else {
                precedente->next = successivo;
            }

            delete corrente;
            ++rimossi;
        } else {
            // Il precedente avanza solo quando il nodo corrente rimane nella lista.
            precedente = corrente;
        }

        corrente = successivo;
    }

    return rimossi;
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

        if (testa == nullptr) {
            testa = nuovo;
        } else {
            coda->next = nuovo;
        }
        coda = nuovo;
    }

    int valoreDaRimuovere;
    cin >> valoreDaRimuovere;
    int rimossi = rimuoviTutti(testa, valoreDaRimuovere);
    cout << rimossi << '\n';

    if (testa == nullptr) {
        cout << "VUOTA";
    }
    for (Nodo* corrente = testa; corrente != nullptr; corrente = corrente->next) {
        if (corrente != testa) {
            cout << ' ';
        }
        cout << corrente->valore;
    }
    cout << '\n';

    while (testa != nullptr) {
        Nodo* daEliminare = testa;
        testa = testa->next;
        delete daEliminare;
    }

    return 0;
}
