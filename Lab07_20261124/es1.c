#include <iostream>
#include <fstream>
using namespace std;

struct myarray_int{
        int size;
        int used;
        int*raw;
};

int main(){
    
    myarray_int v;    
    v.size=0;

    ifstream file_in;
    int dato;

    file_in.open("votiZoppi.dat");

    if(file_in.fail()){
        cout << "\nerrore apertura\n";
    }

    file_in >> dato;
    while(!file_in.eof()){
    v.size ++;
    file_in >> dato;
    }

    cout << "num di valori e': " << v.size << endl;

    file_in.close();

    v.raw = new int[v.size];      //creazione dell'array dinamico (inserendo la dimensione)
    // do per scontato che la locazione dinamica si andata a buon fine

    file_in.open("votiZoppi.dat");
    
    if(file_in.fail()){
        cout << "\nerrore apertura\n";
    }

    for(int i=0; i<v.size; i++){
        file_in >> v.raw[i];
    }

    file_in.close();

    for(int i=0; i<v.size; i++){
        cout << "valore "<<i<<" = " << v.raw[i] << endl;
    }


    delete[] v.raw;      // bisogna sempre chiuderlo alla fine!!!
    v.raw = NULL;
    return 0;
}