#include <iostream>
using namespace std;

int main(){

    int row;
    int col;

    cout << "Inserire il numero di righe ";
    cin >> row;

    cout << "Inserire il numero di colonne ";
    cin >> col;


    int **matrice = new int*[row];

    int *sommaRighe = new int[row];

    for(int i= 0; i<row; i++){
        sommaRighe[i] = 0;
    }

    for(int i= 0; i<row; i++){
        matrice[i] = new int[col];
    }

    for(int i= 0; i<row; i++){
        for(int j= 0; j< col; j++){
            cout << "Inserire numero ";
            cin >> matrice[i][j];
        }
    }

    for(int i= 0; i<row; i++){
        for(int j= 0; j< col; j++){
            sommaRighe[i] += matrice[i][j];
        }
    }

    for(int i= 0; i<row;i++){
        cout << "Somma della " << i+1<< " riga = " << sommaRighe[i] << endl;
    }


    for (int i= 0; i < row; i++){
        delete[] matrice[i];
    }
    delete[] matrice;
    delete[] sommaRighe;

    return 0;
}