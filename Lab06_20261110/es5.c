#include<iostream>
#include<cmath>
using namespace std;


struct complesso{
    double re;
    double im;
};

int main (){
    
    complesso c;
    complesso cdag;
    
    cout << "inserire parte reale\n>_";
    cin >> c.re;
    cout << "inserire parte immaginaria\n>_";
    cin >> c.im;

    double C = pow((pow(c.re,2)+pow(c.im,2)),0.5);

    double arg = atan(c.re/c.im);
    
    cdag.re = c.re;
    cdag.im = -c.im;

    cout << C << endl << arg << endl;
    cout << cdag.re << " " << cdag.im << endl;
return 0;
}