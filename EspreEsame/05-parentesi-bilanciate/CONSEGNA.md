# Esercizio 5 — Parentesi bilanciate

Scrivere un programma che stabilisca se una sequenza di parentesi tonde `()`, quadre `[]` e graffe `{}` è bilanciata. Ogni parentesi di chiusura deve corrispondere all'ultima parentesi di apertura ancora aperta e deve essere dello stesso tipo. Al termine tutte le parentesi devono essere chiuse. La sequenza vuota è bilanciata.

Usare la seguente rappresentazione della pila.

```cpp
#include <iostream>
using namespace std;

struct Nodo {
    char simbolo;
    Nodo* next;
};

typedef Nodo* pila;

bool bilanciata(istream& ingresso);
```

La funzione `bilanciata` legge la sequenza dallo stream ricevuto e restituisce il risultato. Il `main` chiama la funzione con `cin` e stampa l'esito.

## Dati di ingresso

Una sola riga contenente da 0 a 1000 caratteri, tutti appartenenti a `()[]{}`. La riga può terminare con un carattere di a capo oppure con la fine del file. Si assuma che l'ingresso sia valido.

## Dati di uscita

Stampare una sola riga contenente `SI` se la sequenza è bilanciata, oppure `NO` altrimenti.

## Vincoli

- Leggere i caratteri in una sola scansione senza memorizzare l'intera riga.
- Implementare la pila con nodi allocati dinamicamente. La cima è il primo nodo e le operazioni di inserimento ed estrazione devono richiedere tempo costante. Non è consentito usare `std::stack` o altri contenitori come pila.
- Liberare tutti i nodi prima di restituire il risultato, anche se si incontra una chiusura errata.

## Esempi

| Ingresso | Uscita |
| --- | --- |
| `{[()]}[]` | `SI` |
| `([)]` | `NO` |
| `]([])` | `NO` |
| `([]` | `NO` |
| Riga vuota | `SI` |

## Consegna

Consegnare un unico file `main.cc`, compilabile con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
