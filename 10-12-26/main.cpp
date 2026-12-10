#include "immagine.h"
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <new>

using namespace std;

int main() {
    srand(time(NULL));

    Pixel **image = nullptr;
    int rows = 0;
    int cols = 0;
    char *nomeFile = new (nothrow) char[100];
    if (nomeFile == nullptr) {
        cerr << "Errore allocazione buffer nome file.\n";
        return 1;
    }

    int scelta = -1;
    do {
        cout << "\n--- MENU IMMAGINE ---\n";
        cout << "1. Genera nuova immagine casuale\n";
        cout << "2. Salva immagine su file\n";
        cout << "3. Carica immagine da file\n";
        cout << "4. Stampa immagine\n";
        cout << "0. Esci\n";
        cout << "Scelta: ";

        if (!(cin >> scelta)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Input non valido.\n";
            continue;
        }

        switch (scelta) {
            case 1: {
                int r = 0, c = 0;
                cout << "Inserire altezza (righe): ";
                cin >> r;
                cout << "Inserire larghezza (colonne): ";
                cin >> c;

                if (r <= 0 || c <= 0) {
                    cout << "Dimensioni non valide.\n";
                    break;
                }

                liberaImmagine(image, rows);

                image = new (nothrow) Pixel*[r];
                if (image == nullptr) {
                    cout << "Allocazione fallita.\n";
                    rows = 0;
                    cols = 0;
                    break;
                }

                bool ok = true;
                for (int i = 0; i < r; ++i) {
                    image[i] = new (nothrow) Pixel[c];
                    if (image[i] == nullptr) {
                        liberaImmagine(image, i);
                        rows = 0;
                        cols = 0;
                        ok = false;
                        break;
                    }
                }

                if (ok) {
                    rows = r;
                    cols = c;
                    riempiImmagine(image, rows, cols);
                    cout << "Immagine generata.\n";
                }
                break;
            }
            case 2: {
                if (image == nullptr || rows <= 0 || cols <= 0) {
                    cout << "Nessuna immagine da salvare.\n";
                    break;
                }
                cout << "Inserire nome file di salvataggio: ";
                cin >> nomeFile;
                if (saveImage(image, rows, cols, nomeFile)) {
                    cout << "Dati salvati con successo.\n";
                }
                break;
            }
            case 3: {
                cout << "Inserire nome file da caricare: ";
                cin >> nomeFile;
                if (loadImage(nomeFile, image, rows, cols)) {
                    cout << "Immagine caricata con successo.\n";
                }
                break;
            }
            case 4: {
                printImage(image, rows, cols);
                break;
            }
            case 0: {
                cout << "Uscita dal programma...\n";
                break;
            }
            default: {
                cout << "Opzione non valida.\n";
                break;
            }
        }
    } while (scelta != 0);

    liberaImmagine(image, rows);
    delete[] nomeFile;
    nomeFile = nullptr;

    return 0;
}