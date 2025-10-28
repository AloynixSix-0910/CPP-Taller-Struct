#include <iostream>
#include <cmath>
using namespace std;



struct Polinomio{
double coeficiente[5];
int grado;
};

int main(){

Polinomio p;
p.grado= 3;
p.coeficiente[0] = -7;
p.coeficiente[1] = 5;
p.coeficiente[2] = -2;
p.coeficiente[3] = 3;

cout<<"POLINOMIO GENERADO ES: ";

for(int i= p.grado; i>=0;i--){
    cout<<p.coeficiente[i];

    if(i>0) cout<<"X^"<<i<<" ";
    if(i>0 &&p.coeficiente[i-1]>=0)cout<<"+";
}
cout<<"\n";













}

