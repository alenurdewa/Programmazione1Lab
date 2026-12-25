#include <iostream>
using namespace std;

void trovaMax(int **matrice, int row, int col){

    int rowFound = 0;
    int colFound = 0;
    if(matrice == nullptr){
        cout << "La matrice è vuota";
        return;
    }
    int max = matrice[0][0];
    for(int i=0; i<row; i++){
        for(int j= 0; j<col;j++){
            
            if(matrice[i][j]>max){
                rowFound = i;
                colFound = j;
                max = matrice[i][j];
            }
        }
    }

    cout << max << " " << rowFound << " " << colFound <<endl;
}

int main(){
    int row;
    int col;

    cout << "Inserire il numero di righe ";
    cin >> row;
    cout << "Inserire il numero di colonne ";
    cin >> col;
    

    int **matrice = new int * [row];

    for(int i= 0; i<row; i++){
        matrice[i] = new int[col];
    }

    for(int i=0; i<row; i++){
        for(int j= 0; j<col;j++){
            cout << "Inserire un valore per la posizione " << i<< " " << j<<endl;
            cin >> matrice[i][j];
        }
    }

    trovaMax(matrice, row, col);

    for(int i=0; i<row; i++){
        delete[] matrice[i];
    }
    delete[] matrice;

    return 0;
}