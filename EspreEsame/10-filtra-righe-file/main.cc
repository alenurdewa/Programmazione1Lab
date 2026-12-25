#include <iostream>
#include <fstream>
#include "matrice.h"
using namespace std;


int main(){

    fstream input;
    input.open("matrice.txt", ios::in);
    if(input.fail()){
        cerr << "ERRORE\n";
        return 1;
    }
    int row;
    int col;

    input >> row;
    input >> col;

    int **matrice = new int *[row];
    for(int i= 0; i< row; i++){
        matrice[i] = new int[col];
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            input >> matrice[i][j];
        }
    }

    fstream output;
    output.open("risultato.txt", ios::out);


    int numRigheSoddisfatte = scriviRigheNonNegative(matrice, row, col, output);


    cout << "Num righe di cui la somma e' maggiore uguale a 0 = " << numRigheSoddisfatte <<endl;


    for(int i= 0; i< row; i++){
        delete[] matrice[i];
    }
    delete[] matrice;

    return 0;
}