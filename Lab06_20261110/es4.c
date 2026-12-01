#include<iostream>
#include <cmath>
#include<fstream>
using namespace std;

int * caricadati(const char[], int&);

int main(){

    int ndati;
    int * dati;

    dati= caricadati("votiZoppi.dat", ndati);

    cout << "Num dati: " << ndati << endl;
    for(int i=0; i<ndati; i++){
        cout << "Val " << i << " = " << dati[i] << endl;
    }

    int sum=0;
    for(int i = 0; i<ndati; i++){
        sum+=dati[i];
    }
    float media = 1.0*sum/ndati;

    sum = 0;
    for(int i = 0; i<ndati; i++){
        sum+= pow((dati[i] - media),2.0);
    }
    float devs = pow(1.0*(sum/ndati),0.5);

    int max = 0, min = 35;
    for (int i = 0; i<ndati; i++){
        if (dati[i]>max){
            max = dati[i];
        }
        if(dati[i]<min){
            min= dati[i];
        }
    }

    ofstream file_ou;
    file_ou.open("analisi.dat");
    file_ou << ndati << endl;
    file_ou << media << endl;
    file_ou << devs << endl;
    file_ou << max << endl;
    file_ou << min << endl;

    file_ou.close();

    delete[] dati;

return 0;
}

int * caricadati(const char nomefile[], int& ndati){
    int dato;
    int * dati;
    ifstream file_in;

    file_in.open(nomefile);
    if(file_in.fail()){
        cout << "\nerrore nell'apertura\n";
        return NULL;
    }
    else {

        ndati = 0;

        file_in >> dato;
        while(!file_in.eof()){
            ndati++;
            file_in >> dato;
        }
        file_in.close();

        dati = new int[ndati];
        file_in.open("votiZoppi.dat");

        if(file_in.fail()){
        cout << "\nerrore nella seconda apertura\n";
        return NULL;
        }
        else{
            for(int i=0; i<ndati; i++){
            file_in >> dati[i];
            }
        }

        file_in.close();
        
        return dati;
    }

}