# Esercizio 6 — Comandi su una pila

Implementare una pila concatenata di interi. All'inizio la pila è vuota. Elaborare nell'ordine i comandi ricevuti.

```cpp
struct Nodo {
    int valore;
    Nodo* next;
};

typedef Nodo* pila;
```

## Dati di ingresso

Leggere da standard input un intero `n` (`0 <= n <= 1000`), seguito da `n` comandi. Ogni comando è su una riga e ha uno dei seguenti formati.

| Comando | Operazione |
| --- | --- |
| `+ x` | Inserire l'intero `x` in cima alla pila. |
| `-` | Rimuovere il nodo in cima. Se la pila è vuota, proseguire con il comando successivo. |
| `?` | Consultare il valore in cima senza rimuovere il nodo. |

Si assuma che l'ingresso sia valido e che gli interi `x` siano compresi tra `-10000` e `10000`.

## Dati di uscita

Per ogni comando `?`, stampare su una riga il valore in cima oppure `VUOTA` se la pila è vuota. I comandi `+` e `-` non producono uscita.

## Vincoli

- Usare nodi allocati dinamicamente. La cima è il primo nodo.
- Ogni comando deve essere eseguito in tempo costante. Non è consentito usare `std::stack` o altri contenitori come pila.
- Liberare ogni nodo rimosso e, alla fine, tutti i nodi ancora presenti.

## Esempio

**Ingresso**

```text
11
-
?
+ 10
+ -4
?
?
-
?
-
?
+ 7
```

**Uscita**

```text
VUOTA
-4
-4
10
VUOTA
```

## Consegna

Consegnare un unico file `main.cc`, compilabile con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc -o esercizio.exe
```
