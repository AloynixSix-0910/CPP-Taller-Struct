#include <iostream>

using namespace std;

//Ejercicio 6 del taller struct

struct fraccion {

int nume;
int deno;

fraccion(int num=0, int den= 1){
nume=num;
deno=(den==0)?1: den;
}
void mostrar()const{
cout<<nume<< "/" <<deno<<endl;
}
};

int main(){

fraccion f1(2,1);
fraccion f2(5,2);
fraccion f3(9,3);

cout<<"==========FRACCIONES============"<<endl;
cout<<"\n";
cout<<"Fraccion N1: ";
f1.mostrar();
cout<<"\n";
cout<<"Fraccion N2: ";
f2.mostrar();
cout<<"\n";
cout<<"Fraccion N3: ";
f3.mostrar();
return 0;
}
