# Esercizio 10 — Filtra righe di una matrice da file

Scrivere un programma che legga una matrice di interi da `matrice.txt`, conservi soltanto le righe con somma non negativa e scriva la matrice risultante in `risultato.txt`. Le righe conservate devono mantenere il loro ordine originale.

## File di ingresso

Il file `matrice.txt` si trova nella cartella da cui viene eseguito il programma. La prima riga contiene due interi `righe` e `colonne`, entrambi tra 1 e 100. Seguono `righe` righe, ciascuna con `colonne` interi compresi tra `-1000` e `1000`.

Si assuma che, se il file è presente, contenga tutti i dati nel formato indicato.

## File di uscita

Creare o sovrascrivere `risultato.txt`.

- La prima riga contiene il numero di righe conservate e il numero di colonne originali.
- Seguono tutte le righe conservate nell'ordine originale, con i valori separati da un singolo spazio e senza spazi finali.
- Se nessuna riga viene conservata, scrivere `0` e il numero originale di colonne sulla prima riga, senza altre righe.

Se `matrice.txt` non si apre oppure `risultato.txt` non si apre per la scrittura, stampare `ERRORE` su standard error, seguito da un carattere di a capo, e terminare con codice `1`. Aprire il file di ingresso prima del file di uscita.

## Suddivisione del programma

| File | Contenuto richiesto |
| --- | --- |
| `matrice.h` | Dichiarazione della funzione, con protezione dalle inclusioni multiple. |
| `matrice.cc` | Definizione della funzione che filtra e scrive le righe. |
| `main.cc` | Apertura e lettura dei file, allocazione della matrice dinamica, chiamata alla funzione e deallocazione. |

Usare la seguente firma.

```cpp
int scriviRigheNonNegative(int** matrice, int righe, int colonne, ostream& uscita);
```

La funzione scrive l'intestazione e le righe conservate, quindi restituisce il numero di righe scritte. Calcolare ogni somma con un ciclo. Non creare una seconda matrice e non modificare quella originale.

## Esempio

**Contenuto di `matrice.txt`**

```text
4 3
1 -1 0
-5 -2 1
4 3 -2
-1 -1 2
```

**Contenuto di `risultato.txt`**

```text
2 3
1 -1 0
4 3 -2
```

**Standard output**

Nessuna stampa in caso di successo.

## Compilazione

Consegnare `main.cc`, `matrice.h` e `matrice.cc`. Dalla cartella dell'esercizio, compilare con:

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc matrice.cc -o esercizio.exe
```
