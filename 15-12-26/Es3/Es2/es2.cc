#include <iostream>
#include <fstream>

using namespace std;


int main(int argc, char **argv){
    if(argc!=3){
        cout << "Utilizzo: ./a.out [filein] [fileout]";
        return 1;
    }

    fstream input;
    input.open(argv[1], ios::in);
     if(input.fail()){
        cerr << "Errore nella apertura del file di input"<<endl;
        return 2;
    }

    fstream output;
    output.open(argv[2], ios::out);

   

    char c;
    while(input.get(c)){
        if(c=='a'){
            c='o';
        }
        output.put(c);
    };

    return 0;
}