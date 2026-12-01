#include <iostream>
using namespace std;

int append(int[], int, int, int);

struct myarray_int{
        int size;
        int used;
        int*raw;
};


int main(){
    
    int newused;

    myarray_int v;
    v.size = 7;
    v.raw = new int[v.size];
    v.used = 0;

    newused=append(v.raw, v.size, v.used, 1);

    if(newused >=0){
        v.used = newused;
    }
    else{
        cout<<"errore nell'appending" << endl;
    }

    cout << endl << "elementi utilizzati: "<< v.used << endl;
    cout << "elemenmto inserito: " << v.raw[0] << endl;
return 0;
}

int append(int v[], int size, int num, int el){

    if(num==size){
        return -1;
    }
    else{
        v[num] = el;
        num++;
        return num;
    }
}