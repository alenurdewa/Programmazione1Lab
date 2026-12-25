# Esercizio 9D — Posizione del massimo

Scrivere un programma che legga una matrice dinamica di interi e trovi la posizione del suo valore massimo.

## Ingresso

La prima riga contiene due interi `righe` e `colonne`, entrambi tra 1 e 100. Seguono i valori della matrice, una riga alla volta. Ogni valore è compreso tra -10000 e 10000.

Si assuma che l'ingresso sia valido. In caso di valori massimi ripetuti, scegliere quello che compare per primo leggendo la matrice da sinistra a destra e dall'alto in basso.

## Uscita

Stampare tre interi separati da uno spazio: il valore massimo, l'indice della riga e l'indice della colonna. Gli indici partono da zero. L'uscita deve contenere soltanto questi valori e un carattere di a capo.

## Vincoli

- Allocare la matrice usando `int**`, con un array di puntatori e un array di interi per ciascuna riga.
- Visitare ogni elemento una sola volta per trovare il massimo.
- Liberare ogni riga e poi l'array di puntatori.
- Svolgere l'esercizio in un unico file `main.cc`.

## Esempio

**Ingresso**

```text
3 4
-5 8 2 8
1 3 6 0
4 6 -1 5
```

**Uscita**

```text
8 0 1
```

## Compilazione

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
