#include <iostream>
using namespace std;


int main(){
    int matrice[2][3];

    for(int i=0; i<2;i++){
        for(int j=0; j<3; j++){
            cout << "Inserire il numero ";
            cin >> matrice[i][j];
        }
    }

    int sommaRighe[2];
    sommaRighe[0] = 0;
    sommaRighe[1] = 0;
    for(int i= 0; i<2; i++){
        for(int j= 0; j<3; j++){
            sommaRighe[i] += matrice[i][j];
        }
    }

    cout << "Somma della riga 0 " << sommaRighe[0] <<endl;
    cout << "Somma della riga 1 " << sommaRighe[1] << endl;


    return 0;
}