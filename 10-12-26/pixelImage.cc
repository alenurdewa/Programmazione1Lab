#include <iostream>
#include <cstdlib>
#include <ctime>
#include <fstream>


using namespace std;

struct Pixel{

    int red;
    int green;
    int blue;
};

void riempiImmagine(Pixel **image, int c, int r){

    for(int i= 0; i<r; i++){
        for(int j=0; j<c; j++){
            image[i][j].red = rand() % 256;
            image[i][j].green = rand() % 256;
            image[i][j].blue = rand() % 256;
        }
    }
}

void salvaImmagineSuFile(char *fileName, Pixel **image, int c, int r){

    fstream out(fileName, ios::out);
    if(!out.is_open()){
        cout << "Il file non è stato aperto perche non esiste o per un errore \n";
        exit(1);
    }
    out << c << " " << r << endl;
    for(int i=0; i<r; i++){
        for(int j=0; j<c;j++){
            out << image[i][j].red << " "
            << image[i][j].green << " "
            << image[i][j].blue << "  ";
        }
        out <<endl;
    }
    cout << "Dati caricati con successo\n";

}

int main(){
    srand(time(NULL));

    int c = 0;
    int r = 0;
    char * nomeFile = new char[20];

    cout << "Inserire altezza ";
    cin >> r;
    cout << "Inserire larghezza ";
    cin >> c;

    Pixel ** image = new (nothrow) Pixel*[r];

    for (int i = 0; i < r; ++i) {
        image[i] = new Pixel[c];
    }
    riempiImmagine(image, c, r);

    cout << "Inserire il nome del file su cui salvare i dati ";
    cin >> nomeFile;
    salvaImmagineSuFile(nomeFile, image, c,r);


    return 0;
}