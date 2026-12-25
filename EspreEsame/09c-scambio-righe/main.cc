#include <iostream>
using namespace std;

void stampaMatrice(int** matrice, int row, int col) {
    int i = 0;
    while (i < row) {
        int j = 0;  // Ogni riga riparte dalla prima colonna.

        while (j < col) {
            if (j > 0) {
                cout << ' ';
            }
            cout << matrice[i][j];
            j++;
        }

        cout << '\n';
        i++;
    }
}

void scambiaRighe (int ** matrice, int a, int b){
    int *puntatoreTemporaneo = matrice[a];
    matrice[a] = matrice[b];
    matrice[b] = puntatoreTemporaneo;

}


int main(){
    int row, col;

    cout << "Inserire il numero di righe della matrice ";
    cin >> row;

    cout << "Inserire il numero di colonne della matrice ";
    cin >> col;

    int **matrice = new int*[row];

    for(int i= 0; i < row; i++){
        matrice[i] = new int[col];
    }

    for(int i= 0; i< row; i++){
        for(int j= 0; j< col; j++){
            cout << "Inserire il numero della matrice alla posizione " << i << "," << j<< " ";
            cin >> matrice[i][j];
        }
    }

    int riga1, riga2;

    cout<<"Inserire le due righe da scambiare ";
    cin>> riga1;
    cin>> riga2;


    scambiaRighe(matrice, riga1, riga2);
    stampaMatrice(matrice, row, col);

    for(int i= 0; i < row; i++){
        delete[] matrice[i];
    }
    delete[] matrice;

    return 0;
}