# Esercizio 12 — Conteggio delle foglie di un albero di ricerca

Realizzare un albero binario di ricerca di interi inserendo i valori forniti nell'ordine di lettura. Per valori duplicati, inserire il nuovo nodo nel sottoalbero destro del nodo con valore uguale.

Scrivere una funzione ricorsiva che restituisca il numero di foglie dell'albero. Una foglia è un nodo che non ha né figlio sinistro né figlio destro.

## Dati di ingresso

Leggere da standard input un intero `n` (`0 <= n <= 1000`), seguito da `n` interi compresi tra `-10000` e `10000`. Si assuma che l'ingresso sia valido.

## Dati di uscita

Stampare su standard output soltanto il numero di foglie, seguito da un carattere di a capo. L'albero vuoto ha zero foglie.

## Struttura e funzioni richieste

Usare la seguente struttura.

```cpp
struct Nodo {
    int valore;
    Nodo* sinistro;
    Nodo* destro;
};

typedef Nodo* Albero;
```

Implementare le funzioni seguenti.

```void inserisci(Albero& albero, int valore);
int contaFoglie(Albero albero);
void distruggi(Albero& albero);
```

- `inserisci` deve inserire il valore rispettando la proprietà dell'albero binario di ricerca. I valori minori vanno nel sottoalbero sinistro, quelli maggiori o uguali in quello destro.
- `contaFoglie` deve essere ricorsiva e non deve modificare l'albero.
- `distruggi` deve liberare tutti i nodi e impostare la radice a `nullptr`.

## Esempi

| Ingresso | Uscita |
| --- | --- |
| `7 8 3 10 1 6 14 4` | `3` |
| `0` | `0` |
| `4 5 5 5 5` | `1` |

## Consegna

Consegnare un unico file `main.cc`, compilabile con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
