#include <iostream>
using namespace std;

struct Nodo{
    int valore;
    Nodo * next;
};

typedef Nodo *Lista;

int comprimi(Lista &lista){
    if(lista == nullptr){
        return 0;
    }

    Nodo* nodoCorrente = lista->next;
    Nodo* nodoPrecedente = lista;
    int nodiEliminati = 0;
    while(nodoCorrente!= nullptr){
        if(nodoPrecedente->valore == nodoCorrente->valore){
            nodoCorrente = nodoCorrente->next;
            delete nodoPrecedente -> next;
            nodoPrecedente -> next = nodoCorrente;
            nodiEliminati++;
        }else{
            nodoCorrente = nodoCorrente -> next;
            nodoPrecedente = nodoPrecedente -> next;
        }
    }
    return nodiEliminati;

}

using namespace std;

void stampaLista(Lista &lista){
    Nodo* nodoCorrente = lista;
    while(nodoCorrente != nullptr){
        cout << nodoCorrente -> valore << " ";
        nodoCorrente = nodoCorrente -> next;
    }
    cout << endl;
}
 

int main(){
    
    Lista lista = nullptr;
    
    int n;
    cout << "Inserire n interi ";
    cin >> n;
    
    Nodo *nodoPrecedente = nullptr;
    for(int i = 0; i< n; i++){
        cout << "Inserire il " << i+1 << " valore ";
        int numero;
        cin >> numero;
        Nodo *nodoNuovo = new Nodo{numero, nullptr};
        if(lista == nullptr){
            lista = nodoNuovo;
        }else{
            nodoPrecedente -> next = nodoNuovo;
        }
        nodoPrecedente = nodoNuovo;
    
    }
    cout << "Compressione in corso...\n";
    int nodiEliminati = comprimi(lista);
    cout << "Compressione completata.\nNodi eliminati = " << nodiEliminati <<endl;

    stampaLista(lista);

    return 0;
}
