#include "immagine.h"
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <new>

using namespace std;

void liberaImmagine(Pixel **&image, int rows) {
    if (image == nullptr) {
        return;
    }
    for (int i = 0; i < rows; ++i) {
        delete[] image[i];
    }
    delete[] image;
    image = nullptr;
}

void riempiImmagine(Pixel **image, int rows, int cols) {
    if (image == nullptr || rows <= 0 || cols <= 0) {
        return;
    }
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            image[i][j].red = rand() % 256;
            image[i][j].green = rand() % 256;
            image[i][j].blue = rand() % 256;
        }
    }
}

bool saveImage(Pixel **image, int rows, int cols, char *fileName) {
    if (fileName == nullptr || image == nullptr || rows <= 0 || cols <= 0) {
        cout << "Parametri non validi per il salvataggio.\n";
        return false;
    }

    fstream out(fileName, ios::out);
    if (!out.is_open()) {
        cout << "Il file non e' stato aperto perche' non esiste o per un errore.\n";
        return false;
    }

    // Coerente con il formato originale: prima larghezza (cols), poi altezza (rows)
    out << cols << " " << rows << "\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            out << image[i][j].red << " "
                << image[i][j].green << " "
                << image[i][j].blue << "  ";
        }
        out << "\n";
    }

    out.close();
    return true;
}

bool loadImage(char *fileName, Pixel **&image, int &rows, int &cols) {
    if (fileName == nullptr) {
        cout << "Nome file non valido.\n";
        return false;
    }

    ifstream in(fileName);
    if (!in.is_open()) {
        cout << "Impossibile aprire il file in lettura.\n";
        return false;
    }

    int newCols = 0;
    int newRows = 0;
    if (!(in >> newCols >> newRows) || newRows <= 0 || newCols <= 0) {
        cout << "Intestazione dimensioni non valida nel file.\n";
        return false;
    }

    Pixel **nuovaImmagine = new (nothrow) Pixel*[newRows];
    if (nuovaImmagine == nullptr) {
        cout << "Errore di allocazione memoria per le righe.\n";
        return false;
    }

    for (int i = 0; i < newRows; ++i) {
        nuovaImmagine[i] = new (nothrow) Pixel[newCols];
        if (nuovaImmagine[i] == nullptr) {
            cout << "Errore di allocazione memoria per la riga " << i << ".\n";
            liberaImmagine(nuovaImmagine, i);
            return false;
        }
    }

    for (int i = 0; i < newRows; ++i) {
        for (int j = 0; j < newCols; ++j) {
            if (!(in >> nuovaImmagine[i][j].red
                     >> nuovaImmagine[i][j].green
                     >> nuovaImmagine[i][j].blue)) {
                cout << "Dati pixel incompleti o corrotti nel file.\n";
                liberaImmagine(nuovaImmagine, newRows);
                return false;
            }
        }
    }

    // Libera l'eventuale immagine precedente solo dopo aver letto tutto con successo
    liberaImmagine(image, rows);
    image = nuovaImmagine;
    rows = newRows;
    cols = newCols;

    in.close();
    return true;
}

void printImage(Pixel **image, int rows, int cols) {
    if (image == nullptr || rows <= 0 || cols <= 0) {
        cout << "Nessuna immagine caricata in memoria.\n";
        return;
    }

    cout << "Dimensioni: " << rows << " righe x " << cols << " colonne\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << "(" << image[i][j].red << ","
                 << image[i][j].green << ","
                 << image[i][j].blue << ") ";
        }
        cout << "\n";
    }
}