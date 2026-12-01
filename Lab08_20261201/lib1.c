#include<iostream>
#include<cmath>
#include "lib1.h"
using namespace std;

float Media(float v[], int ndati){
    float sum=0;
    float media;

    for(int i=0; i<ndati; i++){
        sum += v[i];
    }
    cout << "flag media\n";
    media = sum/ndati;
    return media;
}

float Devs(float v[], int ndati){
    float sum=0, sums=0;
    float media;
    float devs;

    for(int i=0; i<ndati; i++){
        sum += v[i];
    }
    media = sum/ndati;

    for(int i=0; i<ndati; i++){
        sums += pow(v[i]-media, 2);
    }
    cout << "flag devs\n";
    devs=pow(sums/ndati, 0.5);
    
    return devs;

}

float Min(float v[], int ndati){
    float min = 2147483647;
    cout << "flag min\n";
    for(int i=0; i<ndati; i++){
        if(min>v[i]){
            min=v[i];
        }

    }


    return min;
}

float Max(float array[], int ndati){
    float max=0;
    cout << "flag max\n";
    for(int i=0; i<ndati; i++){
        if(max<array[i]){
            max=array[i];
        }

    }

    return max;
}

bool Isout(int val, float media, float devs){
    cout << "flag isout\n";
    if (fabs(val-media)>3*devs){
        return true;
    }
    else return false;
}