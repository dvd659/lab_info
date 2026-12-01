#include <iostream>
using namespace std;

struct myarray_int{
        int size;
        int used;
        int*raw;
};

int main(){
    
    myarray_int v;    
    v.size=0;


    delete[] v.raw;      // bisogna sempre chiuderlo alla fine!!!
    v.raw = NULL;
    return 0;
}