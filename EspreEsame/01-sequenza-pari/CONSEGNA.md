# Esercizio 1 — Sequenza consecutiva di numeri pari

Scrivere un programma in C++ che, data una sequenza di interi, determini la posizione iniziale e la lunghezza della sua sottosequenza contigua di numeri pari di lunghezza massima.

Se esistono più sottosequenze di lunghezza massima, scegliere quella con posizione iniziale minore. Le posizioni sono numerate a partire da zero.

## Dati di ingresso

Il programma legge da standard input un intero `n` (`0 <= n <= 1000`), seguito da `n` interi compresi tra `-10000` e `10000`, estremi inclusi. I valori sono separati da spazi o da caratteri di a capo. Si assuma che l'ingresso rispetti il formato indicato.

## Dati di uscita

Il programma stampa su standard output due interi separati da un singolo spazio, seguiti da un carattere di a capo. Il primo intero è la posizione iniziale della sottosequenza scelta. Il secondo è la sua lunghezza.

Se la sequenza è vuota o non contiene numeri pari, stampare `-1 0`.

## Vincoli

- Leggere ed elaborare i valori in una sola scansione.
- Usare una quantità di memoria ausiliaria indipendente da `n`. Non è consentito memorizzare la sequenza in un array o in un contenitore.
- L'uscita deve contenere soltanto quanto richiesto.

## Esempi

### Esempio 1

**Ingresso**

```text
9
7 2 4 1 6 0 -2 9 8
```

**Uscita**

```text
4 3
```

### Esempio 2

**Ingresso**

```text
6
2 4 1 8 6 3
```

**Uscita**

```text
0 2
```

### Esempio 3

**Ingresso**

```text
0
```

**Uscita**

```text
-1 0
```

## Consegna

Consegnare un unico file sorgente denominato `main.cpp`, compilabile con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cpp -o esercizio.exe
```
