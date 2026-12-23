#include <iostream>
#include <fstream>
#include <cstdlib>
/*Il programma riceve da argv[1] il nome di un file di interi separati da spazi o a capo e
stampa la loro somma. Se mancano argomenti o il file non si apre, stampa un errore e
termina.
*/
using namespace std;

int main(int argc, char **argv){

    if(argc != 2){
        cout << "Utilizzo del programma: ./a.out [nomeFile]";
        return 1;
    }
    
    fstream input;
    input.open(argv[1], ios::in);

    if(input.fail()){
        cout << "Errore nell'apertura del file \n";
        return 2;
    }
    char numero[10];
    int sommaDeiNumeri=0;
    while(input >> numero){
        sommaDeiNumeri += atoi(numero);
    }

    cout << "Somma dei numeri = " << sommaDeiNumeri << endl;

    return 0;
}