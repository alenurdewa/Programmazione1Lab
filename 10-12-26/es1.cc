#include <iostream>
#include <cstdlib>

using namespace std;

void riempiArray(int n, int *array){

    if(n<0){
        return;
    }else{
        array[n] = n*(2*n -1);
        riempiArray(n-1, array);
    }
}

void stampaArray(int * array, int n, int counter = 0){
    if(counter==n){
        cout << endl;
        return;
    }else{
        cout << "Array[" << counter << "] = " << array[counter] << " ";
        stampaArray(array, n, counter+1);
    }
}

int main(){

    int n = 0;

    cout << "Inserire un numero intero positivo ";
    cin >> n;

    int * array = new int[n];
    riempiArray(n-1,array);

    stampaArray(array, n);

    delete[] array;
    array = nullptr;

}