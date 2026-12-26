# Esercizio 13 — Ricerca in un BST

Costruire un albero binario di ricerca di interi inserendo i valori forniti nell'ordine di lettura. I valori duplicati vanno inseriti nel sottoalbero destro del nodo con valore uguale.

Implementare una funzione ricorsiva che cerchi un valore nell'albero e conti i nodi visitati. Ogni nodo su cui si esegue un confronto conta come un nodo visitato, incluso quello che contiene il valore cercato. I nodi non visitati non contano.

## Dati di ingresso

Leggere da standard input un intero `n` (`0 <= n <= 1000`), seguito da `n` interi compresi tra `-10000` e `10000`. Leggere poi l'intero `cercato` nello stesso intervallo. Si assuma che l'ingresso sia valido.

## Dati di uscita

Stampare due valori separati da uno spazio. Stampare `SI` se il valore è presente nell'albero oppure `NO` se è assente, seguito dal numero di nodi visitati durante la ricerca. Stampare soltanto la riga richiesta.

La ricerca in un albero vuoto restituisce `NO 0`.

## Struttura e funzioni richieste

Usare la struttura dell'esercizio precedente.

```cpp
struct Nodo {
    int valore;
    Nodo* sinistro;
    Nodo* destro;
};

typedef Nodo* Albero;
```

Implementare l'inserimento, la ricerca e la distruzione dell'albero. La funzione di ricerca deve rispettare questa firma.

```bool cerca(Albero albero, int valore, int& visitati);
```

- A ogni nodo non nullo confrontato, incrementare `visitati` una sola volta.
- In un BST, dopo il confronto, proseguire soltanto nel sottoalbero che può contenere il valore.
- Non modificare la struttura dell'albero durante la ricerca.

## Esempi

| Ingresso | Uscita |
| --- | --- |
| `7 8 3 10 1 6 14 4 6` | `SI 3` |
| `7 8 3 10 1 6 14 4 7` | `NO 3` |
| `0 5` | `NO 0` |

## Consegna

Consegnare un unico file `main.cc`, compilabile con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
