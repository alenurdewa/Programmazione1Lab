# Esercizio 9B — Somme di riga con dimensioni variabili

Leggere da standard input due interi `righe` e `colonne`, entrambi tra 1 e 100. Seguono i valori di una matrice di interi, una riga alla volta. Ogni valore è compreso tra -100 e 100. Si assuma che l'ingresso sia valido.

Memorizzare l'intera matrice prima di calcolare le somme. Stampare la somma di ogni riga su una riga distinta, nell'ordine di lettura. Stampare solo i risultati.

## Vincoli

- Usare `int**` e allocare con `new[]` un array di puntatori e un array di interi per ciascuna riga.
- Liberare tutta la memoria allocata prima di terminare.
- Svolgere l'esercizio in un unico file `main.cc`, usando `cin` e `cout`.

## Esempio

**Ingresso**

```text
3 2
4 -1
7 0
3 2
```

**Uscita**

```text
3
7
5
```

## Compilazione

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
