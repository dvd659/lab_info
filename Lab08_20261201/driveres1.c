#include <iostream>
using namespace std;

#include "lib1.h"

int main (){
    float v[] = {1.2,2.3,3.4,4.5,5.6,6.7,7.8,8.9};
    int n = sizeof(v)/sizeof(v[0]);
    float media;
    float devs;
    float min;
    float max;
    bool outl;
    float nout = 20;
    

    media = Media(v, n);
    devs = Devs(v, n);
    min = Min(v, n);
    max = Max(v, n);
    outl = Isout(nout, media, devs);

    cout << media << endl << devs << endl << min << endl << max << endl;

    if(outl) cout << "si" << endl;

}