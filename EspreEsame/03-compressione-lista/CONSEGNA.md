# Esercizio 3 — Compressione di una lista concatenata

Si consideri una lista semplicemente concatenata di interi. Una lista vuota è rappresentata da `nullptr`.

```cpp
struct Nodo {
    int valore;
    Nodo* next;
};

typedef Nodo* lista;

int comprimi(lista& testa);
```

Implementare la funzione `comprimi`. Per ogni gruppo di nodi consecutivi con lo stesso valore, mantenere il primo nodo e rimuovere tutti gli altri. Valori uguali che appartengono a gruppi distinti devono essere mantenuti secondo la stessa regola. Restituire il numero totale di nodi rimossi.

## Dati di ingresso

Il programma legge da standard input un intero `n` (`0 <= n <= 1000`), seguito da `n` interi. Si assuma che l'ingresso sia valido. Il `main` costruisce la lista nello stesso ordine e chiama `comprimi`.

## Dati di uscita

Stampare il numero di nodi rimossi sulla prima riga. Sulla seconda riga stampare i valori rimasti nell'ordine della lista, separati da un singolo spazio. Se la lista è vuota, stampare `VUOTA` sulla seconda riga.

## Vincoli

- `comprimi` deve operare sulla lista ricevuta in una sola visita, con memoria ausiliaria costante.
- La funzione deve deallocare i nodi rimossi. Non è consentito allocare nuovi nodi, modificare il campo `valore` o usare contenitori ausiliari.
- Il `main` deve deallocare i nodi ancora presenti prima di terminare.
- Rispettare la firma indicata e il formato di uscita.

## Esempi

### Esempio 1

**Ingresso**

```text
8
4 4 2 2 2 4 4 1
```

**Uscita**

```text
4
4 2 4 1
```

### Esempio 2

**Ingresso**

```text
4
-3 -3 -3 -3
```

**Uscita**

```text
3
-3
```

### Esempio 3

**Ingresso**

```text
0
```

**Uscita**

```text
0
VUOTA
```

## Consegna

Consegnare un unico file sorgente denominato `main.cpp`, compilabile con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cpp -o esercizio.exe
```
