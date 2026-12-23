#include <iostream>
#include <fstream>
using namespace std;

struct Prodotto{
    const char *nomeProdotto;
    int quantita;
    double prezzoUnitario;
};

double valoreTotale(Prodotto p){
    double valTotale;
    valTotale = p.quantita * p.prezzoUnitario;
    return valTotale;
}

void impostaQuantita(Prodotto &p, int nuovaQuantita) {
    p.quantita = nuovaQuantita;
}


int main(){
    Prodotto p;
    p.nomeProdotto = "Mouse";
    p.quantita = 2;
    p.prezzoUnitario = 20.99;

    cout << "Il prodotto " << p.nomeProdotto
    << " di prezzo " << p.prezzoUnitario <<
    " con quantita " << p.quantita <<
    " e' stato inserito \n";

    double valTotale = valoreTotale(p);
    cout << "Valore totale del Mouse = " << valTotale << endl;

    impostaQuantita(p, 5);
    cout << "Nuova quantita: " << p.quantita << endl;

    return 0;
}