#include <iostream>

using namespace std;

struct Nodo {
    int valore;
    Nodo* sinistro;
    Nodo* destro;
};

typedef Nodo* Albero;

void inserisci(Albero& albero, int valore) {
    if (albero == nullptr) {
        // Il primo posto vuoto incontrato diventa la posizione del nuovo nodo.
        albero = new Nodo{valore, nullptr, nullptr};
        return;
    }

    if (valore < albero->valore) {
        inserisci(albero->sinistro, valore);
    } else {
        // I valori uguali seguono il ramo destro, come richiesto dalla consegna.
        inserisci(albero->destro, valore);
    }
}

int contaFoglie(Albero albero) {
    if (albero == nullptr) {
        // Un ramo vuoto non contiene foglie.
        return 0;
    }

    if (albero->sinistro == nullptr && albero->destro == nullptr) {
        // Il nodo corrente non ha figli, quindi è una foglia.
        return 1;
    }

    // Le foglie dell'albero si trovano nei due sottoalberi.
    return contaFoglie(albero->sinistro) + contaFoglie(albero->destro);
}

void distruggi(Albero& albero) {
    if (albero == nullptr) {
        return;
    }

    // Cancella prima i figli, poi il nodo che li contiene.
    distruggi(albero->sinistro);
    distruggi(albero->destro);
    delete albero;
    albero = nullptr;
}

int main() {
    Albero albero = nullptr;
    int n;
    cin >> n;

    for (int i = 0; i < n; ++i) {
        int valore;
        cin >> valore;
        inserisci(albero, valore);
    }

    cout << contaFoglie(albero) << '\n';
    distruggi(albero);

    return 0;
}
