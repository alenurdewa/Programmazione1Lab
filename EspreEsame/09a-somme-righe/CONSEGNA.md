# Esercizio 9A — Somma di ogni riga

Scrivere un programma che legga da tastiera una matrice di **2 righe e 3 colonne** e stampi la somma degli elementi di ciascuna riga.

## Ingresso

Leggere con `cin` sei interi compresi tra -100 e 100, disposti su due righe di tre valori ciascuna. Le dimensioni sono fisse: il primo numero letto è il primo elemento della matrice.

## Uscita

Stampare con `cout` due righe. Sulla prima stampare la somma della prima riga della matrice, sulla seconda la somma della seconda riga. Stampare solo i risultati.

## Vincoli

Usare `int matrice[2][3];` e due cicli annidati per la lettura. Completare la lettura della matrice prima di calcolare le somme. Svolgere l'esercizio in un unico file `main.cc`.

## Esempio

**Ingresso**

```text
4 -1 7
0 3 2
```

**Uscita**

```text
10
5
```

## Compilazione

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
