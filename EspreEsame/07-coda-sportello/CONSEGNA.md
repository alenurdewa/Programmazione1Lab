# Esercizio 7 — Coda allo sportello

Implementare una coda concatenata di interi. Ogni intero rappresenta il numero di un biglietto. I biglietti vengono serviti nello stesso ordine in cui sono stati inseriti. All'inizio la coda è vuota.

```cpp
struct Nodo {
    int biglietto;
    Nodo* next;
};

struct Coda {
    Nodo* testa;
    Nodo* coda;
};
```

## Dati di ingresso

Leggere da standard input un intero `n` (`0 <= n <= 1000`), seguito da `n` comandi. Ogni comando è su una riga e ha uno dei seguenti formati.

| Comando | Operazione |
| --- | --- |
| `A x` | Aggiungere in fondo il biglietto `x` (`1 <= x <= 10000`). |
| `S` | Servire il primo biglietto, stampandolo e rimuovendolo dalla coda. Se la coda è vuota, stampare `VUOTA`. |

Si assuma che l'ingresso sia valido. Lo stesso numero di biglietto può comparire più volte.

## Dati di uscita

Stampare una riga per ogni comando `S`, secondo il formato indicato. Il comando `A` non produce uscita.

## Vincoli

- Usare nodi allocati dinamicamente. La struttura `Coda` deve rappresentare lo stato corrente della coda tramite `testa` e `coda`. Quando la coda è vuota, entrambi devono valere `nullptr`.
- Ciascuna operazione deve richiedere tempo costante. Non è consentito usare `std::queue` o altri contenitori come coda.
- Liberare ogni nodo rimosso e, prima di terminare, tutti i nodi ancora presenti.

## Esempio

**Ingresso**

```text
11
S
A 23
A 41
S
A 17
S
S
S
A 8
S
A 99
```

**Uscita**

```text
VUOTA
23
41
17
VUOTA
8
```

## Consegna

Consegnare un unico file `src/main.cc`. Dalla cartella dell'esercizio, compilare con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors src/main.cc -o esercizio.exe
```
