# Esercizio 4 — Il massimo in testa

Si consideri una lista semplicemente concatenata di interi. Una lista vuota è rappresentata da `nullptr`.

```cpp
struct Nodo {
    int valore;
    Nodo* next;
};

typedef Nodo* lista;

void portaMassimoInTesta(lista& testa);
```

Implementare la funzione `portaMassimoInTesta`. Se la lista contiene almeno un nodo, spostare in testa il primo nodo che contiene il valore massimo. Tutti gli altri nodi devono conservare il loro ordine relativo. Se il primo nodo contiene già il massimo o la lista è vuota, lasciarla invariata.

## Dati di ingresso

Leggere da standard input un intero `n` (`0 <= n <= 1000`), seguito da `n` interi. Si assuma che l'ingresso sia valido. Il `main` costruisce la lista nell'ordine di lettura e chiama `portaMassimoInTesta`.

## Dati di uscita

Stampare su una sola riga i valori della lista risultante, separati da un singolo spazio. Se la lista è vuota, stampare `VUOTA`.

## Vincoli

- La funzione deve visitare la lista una sola volta e usare memoria ausiliaria costante.
- Spostare il nodo modificando i collegamenti. Nella funzione è vietato modificare i campi `valore`, allocare o deallocare nodi e usare contenitori ausiliari.
- Il `main` deve liberare tutti i nodi prima di terminare. L'uscita deve contenere soltanto quanto richiesto.

## Esempi

| Ingresso | Uscita |
| --- | --- |
| `6 2 7 3 7 1 4` | `7 2 3 7 1 4` |
| `3 -4 -7 -1` | `-1 -4 -7` |
| `4 9 2 9 3` | `9 2 9 3` |
| `0` | `VUOTA` |

## Consegna

Consegnare un unico file `main.cc`, compilabile con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
