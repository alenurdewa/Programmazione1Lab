#include <iostream>
using namespace std;

struct Nodo{
    int valore;
    Nodo* sinistro;
    Nodo* destro;
};

typedef Nodo *Albero;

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

bool cerca(Albero albero, int valore, int& visitati){

    if(albero == nullptr){
        return false;
    }

    if(albero ->valore == valore){
        visitati ++;
        return true;
    }else if (valore > albero -> valore){
        visitati+=1;
        return cerca (albero -> destro, valore, visitati);
    }else if(valore <= albero -> valore){
        visitati ++;
        return cerca (albero -> sinistro, valore, visitati);
    }
    return true;

}


void distruggi(Albero &albero){
    if(albero == nullptr){
        return;
    }else{
        distruggi(albero -> sinistro);
        distruggi(albero -> destro); 
    }
    delete albero;
    albero = nullptr;

}

int main(){
    int n;
    cin >> n;
    
    Albero albero = nullptr;
    
    for(int i=0; i<n; i++){
        int valore;
        cin >> valore;
        inserisci(albero, valore);

    }
    int check;
    int nVisitati = 0;
    cin >> check;
    bool isFound = cerca (albero, check, nVisitati);
    
    if(isFound){
        cout << "SI " << nVisitati << endl;
    }else{
        cout << "NO " << nVisitati << endl;
    }
    distruggi(albero);

    return 0;
}