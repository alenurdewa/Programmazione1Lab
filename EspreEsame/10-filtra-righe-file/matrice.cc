#include "matrice.h"
#include <fstream>
#include <iostream>
using namespace std;

int scriviRigheNonNegative(int ** matrice, int righe, int colonne, ostream& uscita){

    int ** matriceTemp = new int *[righe];
    for(int i= 0; i< righe; i++){
        matriceTemp[i] = new int[colonne];
    }

    int * arrayRigheGiuste = new int[righe];
    int rowsFound = 0;
    
    for(int i=0; i<righe;i++){
        int somma = 0;
        for(int j=0; j<colonne; j++){
            somma+=matrice[i][j];
        }
        if(somma >= 0){
            for(int j=0;j<colonne;j++){
                matriceTemp[rowsFound][j] = matrice[i][j];
            }
            arrayRigheGiuste[rowsFound] = i;
            rowsFound +=1;
        }
    }

    uscita << rowsFound << " " << colonne << endl;

    for (int i=0;i<rowsFound; i++){
        for(int j=0; j<colonne; j++){
            uscita << matriceTemp[i][j] << " ";
        }
        uscita << arrayRigheGiuste[i] <<endl;
    }

    for(int i= 0; i<righe; i++){
        delete[] matriceTemp[i];
    }
    delete[] matriceTemp;
    delete[] arrayRigheGiuste;
    return rowsFound;


}