#include <iostream>
#include <fstream>
#include "matrice.h"

using namespace std;

int main(){
    fstream input;
    input.open("matrice.txt", ios::in);
    if(input.fail()){
        cerr << "ERRORE" <<endl;
        return 1;
    }

    int col;
    int row;

    while(input << row << col){
        cout << "Lettura dei dati della grandezza della matrice in corso..."<<endl;
    }

    int **matrice = new int*[row];
    for(int i= 0; i<col; i++){
        matrice[i] = new int[col];
    }

    for(int i=0; i < row; i++){
        for(int j=0; j<col; j++){
            input >> matrice[col][row];
        }
    }
    

    return 0;
}