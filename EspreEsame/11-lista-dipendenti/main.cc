#include <iostream>
#include <fstream>
using namespace std;

struct Dipendente{
    int id;
    int stipendio;
};

struct Nodo{

    Dipendente dipendente;
    Nodo *next;

};

typedef Nodo *Lista;


int esportaSelezionati(Lista testa, int soglia, ostream& uscita){

    int n = 0;
    while(testa != nullptr){
        if(testa ->dipendente.stipendio >= soglia){
            uscita << testa ->dipendente.id << " " << testa ->dipendente.stipendio << endl;
            
            n+=1;
        }
        testa = testa -> next;
    }

    return n;

}

void distruggi(Lista &testa){

    Nodo *nextNode;
    while(testa!=nullptr){
        nextNode = testa-> next;
        delete testa;
        testa = nextNode;
    }

}


int main(){

    fstream input;
    fstream output;
    input.open("dipendenti.txt", ios::in);
    if(input.fail()){
        cerr << "ERRORE"<<endl;
        return 1;
    }
    output.open("selezionati.txt", ios::out);

    if(output.fail()){
        cerr << "ERRORE" <<endl;
        return 1;
    }

    Lista lista = nullptr;
    int soglia;
    cout << "Inserire la soglia dello stipendio minimo ";
    cin >> soglia;

    int numeroDipendenti;
    input >> numeroDipendenti;
    Nodo *currentNode = nullptr;
    for(int i= 0; i<numeroDipendenti; i++){
        
        int idTmp;
        input >> idTmp;
        int stipendioTmp;
        input >> stipendioTmp;
        
        Nodo *nuovoNodo = new Nodo;
        nuovoNodo -> dipendente.id = idTmp;
        nuovoNodo -> dipendente.stipendio = stipendioTmp;
        nuovoNodo -> next = nullptr;
        if(lista == nullptr){
            lista = nuovoNodo;
        }else{
            currentNode -> next = nuovoNodo;
        }
        currentNode = nuovoNodo;
        
    }

    int dipendentiSelezionati = esportaSelezionati(lista, soglia, output);

    cout << dipendentiSelezionati << endl;
    distruggi(lista);
    lista = nullptr;

    return 0;
}