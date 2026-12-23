#include <iostream>
#include <fstream>
#include "report.h"
using namespace std;

int main(){
    fstream input;
    input.open("voti.txt", ios::in);
    if(input.fail()){

        cerr << "ERRORE\n";
        return 1;
    }
    
    fstream output;
    output.open("promossi.txt", ios::out);
    
    int numeroPromossi = esportaPromossi(input, output);
    cout << "Il numero di promossi e' " << numeroPromossi <<endl;


    return 0;
}