#include <iostream>
#include <fstream>
using namespace std;


struct myarray_int{
        int size;
        int used;
        int*raw;
};

int scrematura(int[], int);

int main(){

    myarray_int vold;
    vold.size=0;
    vold.raw new int[vold.size];

    ifstream file_in;
    int dato;

    file_in.open("votiZoppi.dat");

    if(file_in.fail()){
        cout << "\nerrore apertura\n";
    }
    else{
    file_in >> dato;
    while(!file_in.eof()){
    vold.size ++;
    file_in >> dato;
    }
    }

    cout << "num di valori e': " << vold.size << endl;

    file_in.close();

    vold.raw = new int[vold.size];      

    file_in.open("votiZoppi.dat");
    
    if(file_in.fail()){
        cout << "\nerrore apertura\n";
    }

    for(int i=0; i<count; i++){
        file_in >> dyna[i];
    }

    file_in.close();

    for(int i=0; i<count; i++){
        cout << "valore "<<i<<" = " << dyna[i] << endl;
    }

    count = scrematura(dyna,count);

    for(int i=0; i<count; i++){
        cout << "valore " << i <<" = " << dyna[i] << endl;
    }

    delete[] dyna;      // bisogna sempre chiuderlo alla fine!!!
    dyna = NULL;
    return 0;
}

int scrematura(int v[], int ndati){
    for(int i=0; i<ndati; i++){
        if(v[i]<18 || v[i]>31){
            v[i] = v[ndati -1];
            ndati--;
            i--;
        }
    }
    return ndati;
}