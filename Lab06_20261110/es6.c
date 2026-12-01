#include<iostream>
#include <cmath>
#include<fstream>
using namespace std;

struct complessi{
    double re;
    double im;
};

complessi * caricadati(const char[], int&);

int main(){

    int ndati;
    complessi * dati;

    dati= caricadati("complessi.dat", ndati);

    cout << "Num dati: " << ndati << endl;
    for(int i=0; i<ndati; i++){
        cout << "Val " << i << " = " << dati[i].re << " +i*" << dati[i].im << endl;
    }

    delete[] dati;

return 0;
}

complessi * caricadati(const char nomefile[], int& ndati){
    double dato;
    complessi * dati;
    ifstream file_in;

    file_in.open(nomefile);
    if(file_in.fail()){
        cout << "\nerrore nell'apertura\n";
        return NULL;
    }
    else {
        ndati = 0;

        
        while(file_in >> dato){
            ndati++;
        }
        cout << ndati << endl;
        ndati=ndati/2;
        file_in.close();

        dati = new complessi[ndati];
        file_in.open("complessi.dat");

        if(file_in.fail()){
        cout << "\nerrore nella seconda apertura\n";
        return NULL;
        }
        else{
            for(int i=0; i<ndati; i++){
            file_in >> dati[i].re; 
            file_in >> dati[i].im;
            }
        }

        file_in.close();
        
        return dati;
    }

}