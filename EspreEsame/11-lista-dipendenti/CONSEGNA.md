# Esercizio 11 — Estrai i dipendenti con stipendio alto

Scrivere un programma che legga da un file un elenco di dipendenti, costruisca una lista concatenata e scriva in un secondo file i dipendenti con stipendio almeno pari a una soglia indicata nell'ingresso. Mantenere l'ordine originale dei dipendenti.

## Dati e tipi

Usare le seguenti strutture.

```cpp
struct Dipendente {
    int id;
    int stipendio;
};

struct Nodo {
    Dipendente dato;
    Nodo* next;
};

typedef Nodo* lista;
```

## File di ingresso

Il file `dipendenti.txt` si trova nella cartella da cui viene eseguito il programma. La prima riga contiene un intero `n` (`0 <= n <= 1000`). Seguono `n` righe con un `id` e uno `stipendio`, separati da uno spazio. Gli id sono positivi e gli stipendi sono compresi tra 0 e 100000.

Dopo aver letto il file, il programma legge da standard input un intero `soglia` nello stesso intervallo. Si assuma che i dati siano validi.

## File di uscita

Creare o sovrascrivere `selezionati.txt`. Scrivere i dipendenti il cui stipendio è maggiore o uguale alla soglia, nello stesso ordine della lista. Ogni riga deve contenere id e stipendio, separati da un singolo spazio. Se nessun dipendente soddisfa la condizione, il file deve rimanere vuoto.

Stampare su standard output soltanto il numero di dipendenti selezionati, seguito da un carattere di a capo. Se `dipendenti.txt` non si apre oppure `selezionati.txt` non si apre per la scrittura, stampare `ERRORE` su standard error e terminare con codice `1`. Aprire il file di ingresso prima di quello di uscita.

## Funzioni richieste

Implementare le funzioni seguenti. La lista costruita nel `main` conserva l'ordine del file.

```cpp
int esportaSelezionati(lista testa, int soglia, ostream& uscita);
void distruggi(lista& testa);
```

`esportaSelezionati` visita la lista senza modificarla, scrive i record selezionati e restituisce il loro numero. `distruggi` libera tutti i nodi e imposta la testa a `nullptr`.

## Esempio

**Contenuto di `dipendenti.txt`**

```text
4
12 1800
7 2400
31 1900
5 3100
```

**Valore letto da standard input**

```text
2000
```

**Contenuto di `selezionati.txt`**

```text
7 2400
5 3100
```

**Standard output**

```text
2
```

## Consegna

Consegnare `main.cc`, compilabile dalla cartella dell'esercizio con:

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
