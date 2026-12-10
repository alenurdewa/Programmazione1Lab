#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


void generaLettereRandom(char *v, int n){

    for(int i=0; i<n; i++){
        v[i] = (char)(rand() % 26) +65;
    }

}

void shiftSx(char * v, int n, int counter = 0){

    if(counter == n-1){
        return;
    }else{
        v[counter] = v[counter]+ v[counter+1];
        v[counter+1] = v[counter] - v[counter+1];
        v[counter] = v[counter] - v[counter+1];
        shiftSx(v,n,counter+1);

    }
}

void shiftSxNVolte(char *v, int n, int j, int counter = 0){
    if(counter == j){
        return;
    }else{
        shiftSx(v,n);
        shiftSxNVolte(v,n,j,counter+1);

    }
}


void stampaArray(char * array, int n, int counter = 0){
    if(counter==n){
        cout << endl;
        return;
    }else{
        cout << "\'" << array[counter] << "\' ";
        stampaArray(array, n, counter+1);
    }
}


int main(){

    srand(time(NULL));
    int j=0;
    int n=0;

    cout << "Inserire un intero da assegnare a j ";
    cin >> j;

    cout << "Inserire un intero da assegnare a n ";
    cin >> n;

    char * v = new(nothrow) char[n];
    generaLettereRandom(v,n);

    stampaArray(v,n);

    shiftSxNVolte(v,n,j);

    cout << "\nDopo shift di " << j << " volte:\n";
    stampaArray(v,n);







    delete[] v;
    v = nullptr;

    return 0;
}