# Esercizio 8 — Esporta i promossi

Scrivere un programma che legga da un file di testo le matricole e i voti di una prova, copi in un secondo file i record degli studenti promossi e stampi il numero di record copiati. Uno studente è promosso se il suo voto è almeno 18.

## File di ingresso

Il file `voti.txt` si trova nella cartella da cui viene eseguito il programma. Contiene da 0 a 1000 record. Ogni riga contiene due interi separati da uno spazio, nell'ordine matricola e voto. Le matricole sono positive e i voti sono compresi tra 0 e 30.

Si assuma che i record rispettino il formato indicato. L'ultima riga può terminare direttamente con la fine del file.

## Risultato

- Scrivere in `promossi.txt` una riga per ogni record con voto maggiore o uguale a 18, mantenendo l'ordine del file di ingresso. Ogni riga contiene la matricola, un singolo spazio, il voto e un carattere di a capo.
- Sostituire il contenuto precedente di `promossi.txt`. Se nessun record è selezionato, il file di uscita deve essere vuoto.
- Stampare su standard output soltanto il numero di record copiati, seguito da un carattere di a capo.
- Se `voti.txt` non si apre oppure `promossi.txt` non si può aprire per la scrittura, stampare `ERRORE` su standard error e terminare con codice `1`. Aprire il file di ingresso prima di quello di uscita.

## Suddivisione del programma

| File | Contenuto richiesto |
| --- | --- |
| `report.h` | Dichiarazione della funzione, con protezione dalle inclusioni multiple. |
| `report.cc` | Definizione della funzione. |
| `main.cc` | Apertura dei file con `ifstream` e `ofstream`, chiamata alla funzione e stampa del risultato. |

La funzione deve rispettare questa firma.

```cpp
int esportaPromossi(std::istream& ingresso, std::ostream& uscita);
```

La funzione riceve gli stream già aperti, legge ogni record una sola volta e restituisce il numero di record scritti. Elaborare un record alla volta, senza memorizzare l'intero file. Includere il file `report.h` nei due sorgenti e compilare separatamente i file `.cc` come unità di traduzione, passando entrambi allo stesso comando.

## Esempio

**Contenuto di `voti.txt`**

```text
101 24
105 17
108 18
109 30
112 12
```

**Contenuto di `promossi.txt`**

```text
101 24
108 18
109 30
```

**Standard output**

```text
3
```

## Consegna

Consegnare `main.cc`, `report.h` e `report.cc`, compilabili dalla cartella dell'esercizio con il comando seguente.

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic-errors main.cc report.cc -o esercizio.exe
```
