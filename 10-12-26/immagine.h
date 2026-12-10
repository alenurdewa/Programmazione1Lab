#ifndef IMMAGINE_H
#define IMMAGINE_H

struct Pixel {
    int red;
    int green;
    int blue;
};

void riempiImmagine(Pixel **image, int rows, int cols);
bool saveImage(Pixel **image, int rows, int cols, char *fileName);
bool loadImage(char *fileName, Pixel **&image, int &rows, int &cols);
void printImage(Pixel **image, int rows, int cols);
void liberaImmagine(Pixel **&image, int rows);

#endif