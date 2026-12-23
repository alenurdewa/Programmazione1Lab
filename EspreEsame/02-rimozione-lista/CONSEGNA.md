# Esercizio 2 — Rimozione da una lista concatenata

Si consideri una lista semplicemente concatenata di interi, rappresentata dal puntatore al primo nodo. Una lista vuota è rappresentata da `nullptr`.

```cpp
struct Nodo {
    int valore;
    Nodo* next;
};

typedef Nodo* lista;

int rimuoviTutti(lista& testa, int valore);
```

Implementare la funzione `rimuoviTutti`. La funzione deve eliminare dalla lista tutti i nodi il cui campo `valore` coincide con il secondo parametro e restituire il numero di nodi eliminati. Al termine, `testa` deve puntare al primo nodo rimasto oppure valere `nullptr` se la lista è vuota. I nodi rimasti devono conservare il loro ordine relativo.

## Dati di ingresso

Il programma legge da standard input un intero `n` (`0 <= n <= 1000`), seguito da `n` interi e da un ultimo intero `x` da rimuovere. Si assuma che l'ingresso sia valido.

Il `main` costruisce la lista nello stesso ordine in cui compaiono i suoi elementi nell'ingresso e chiama `rimuoviTutti` con il valore `x`.

## Dati di uscita

Stampare su standard output il numero di nodi eliminati sulla prima riga. Sulla seconda riga stampare i valori rimasti nell'ordine della lista, separati da un singolo spazio. Se la lista risultante è vuota, stampare `VUOTA` sulla seconda riga.

## Vincoli

- `rimuoviTutti` deve operare sulla lista ricevuta in una sola visita, con memoria ausiliaria costante.
- La funzione deve deallocare i nodi rimossi. Non è consentito allocare nuovi nodi, modificare il campo `valore` o usare contenitori ausiliari.
- Il `main` deve deallocare i nodi ancora presenti prima di terminare.
- Rispettare la firma indicata e il formato di uscita.

## Esempi

### Esempio 1

**Ingresso**

```text
7
4 4 1 4 2 3 4
4
```

**Uscita**

```text
4
1 2 3
```

### Esempio 2

**Ingresso**

```text
3
-2 -2 -2
-2
```

**Uscita**

```text
3
VUOTA
```

### Esempio 3

**Ingresso**

```text
0
5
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
