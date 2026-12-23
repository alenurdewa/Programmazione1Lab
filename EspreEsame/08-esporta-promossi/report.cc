#include "report.h"
#include <iostream>
#include <cstdlib>
using namespace std;

struct studVoto{
    int matricola;
    int voto;
};

int esportaPromossi(istream &ingresso, ostream &uscita){
    int numeroPromossi = 0;
    
    int matricola;
    int voto;
    
    while(ingresso >> matricola >> voto){
        
        if(voto >=18){
            numeroPromossi++;
            uscita << matricola << " "<<voto<<endl;
        }
    }
    return numeroPromossi;


}