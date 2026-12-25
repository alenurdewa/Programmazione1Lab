# Esercizio 9C — Scambio di due righe

Scrivere un programma che legga una matrice dinamica di interi, scambi due righe indicate dall'utente e stampi la matrice risultante.

## Ingresso

La prima riga contiene due interi `righe` e `colonne`, entrambi tra 1 e 100. Seguono le righe della matrice, ciascuna composta da `colonne` interi compresi tra -100 e 100. L'ultima riga contiene due indici `a` e `b`, numerati a partire da zero.

Si assuma che gli indici siano validi. Se coincidono, la matrice deve rimanere invariata.

## Uscita

Stampare solo la matrice risultante, una riga alla volta. Separare i valori di ogni riga con un singolo spazio, senza spazi finali.

## Vincoli

Implementare la funzione seguente in `main.cc`.

```cpp
void scambiaRighe(int** matrice, int a, int b);
```

- Allocare la matrice con un array di puntatori e un array di interi per ogni riga.
- Lo scambio deve richiedere tempo costante, qualunque sia il numero di colonne. Nella funzione è vietato modificare i singoli interi, allocare o liberare memoria dinamica.
- Il `main` deve liberare tutta la memoria dopo la stampa.

## Esempio

**Ingresso**

```text
3 2
4 -1
7 0
3 2
0 2
```

**Uscita**

```text
3 2
7 0
4 -1
```

## Compilazione

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
