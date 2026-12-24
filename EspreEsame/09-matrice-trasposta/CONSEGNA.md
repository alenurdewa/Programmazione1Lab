# Esercizio 9 — Trasposta di una matrice dinamica

Scrivere un programma che legga da un file una matrice rettangolare di interi, costruisca una nuova matrice contenente la trasposta e la stampi. L'elemento che si trova in riga `i` e colonna `j` della matrice originale deve trovarsi in riga `j` e colonna `i` della trasposta.

## File di ingresso

Il file `matrice.txt` si trova nella cartella da cui viene eseguito il programma. La prima riga contiene due interi `righe` e `colonne`, entrambi compresi tra 1 e 100. Seguono `righe` righe, ciascuna con `colonne` interi compresi tra `-10000` e `10000`, estremi inclusi.

Si assuma che il file, se presente e leggibile, rispetti questo formato.

## Dati di uscita

Stampare su standard output le dimensioni della trasposta sulla prima riga, prima il numero di righe e poi il numero di colonne. Stampare poi la matrice trasposta, con una riga di uscita per ogni riga della matrice. Separare i valori di ogni riga con un singolo spazio, senza spazi finali.

Se il file di ingresso non si apre, stampare `ERRORE` su standard error, seguito da un carattere di a capo, e terminare con codice `1`.

## Suddivisione del programma

| File | Contenuto richiesto |
| --- | --- |
| `matrice.h` | Dichiarazioni delle funzioni di trasposizione e deallocazione, con protezione dalle inclusioni multiple. |
| `matrice.cc` | Definizioni delle due funzioni. |
| `main.cc` | Apertura del file con `ifstream`, lettura della matrice, chiamata alle funzioni e stampa del risultato. |

Rispettare le firme seguenti.

```cpp
int** trasponi(int** matrice, int righe, int colonne);
void liberaMatrice(int** matrice, int righe);
```

Entrambe le matrici vanno allocate dinamicamente, con un array di puntatori e un array di interi separato per ogni riga. `trasponi` restituisce una nuova matrice e lascia intatta quella originale. Il chiamante ha il compito di liberarle entrambe dopo la stampa.

## Esempio

**Contenuto di `matrice.txt`**

```text
2 3 4
4 -1 7
0 8 2
```

**Uscita**

```text
3 2
4 0
-1 8
7 2
```

## Consegna

Consegnare `main.cc`, `matrice.h` e `matrice.cc`, compilabili dalla cartella dell'esercizio con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc matrice.cc -o esercizio.exe
```
