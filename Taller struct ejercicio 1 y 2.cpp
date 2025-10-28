#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

//EJERCICIO 1 Y 2 DEL TALLER

struct Producto{

string nombre;
double precio;
int stock;

Producto(string m, double p=0.0, int z= 0): nombre(m), precio(p), stock(z){}

bool disponible() const {
        return stock > 0;
    }

bool esValido() const {
        return precio >= 0 && !nombre.empty();
    }
};



int main(){

Producto prod1("Laptop");
Producto prod2("Mouse",21.99);
Producto prod3("keyboard",36.56,7);


cout<<"Producto 1: "<<endl;
cout<<"\n";
cout<<"   Nombre: "<<prod1.nombre<<"\n";
cout<<"   precio: $"<<prod1.precio<<"\n";
cout<<"   Stock:  "<<prod1.stock<< "  unidades\n";
cout<<"  Disponible: " << (prod1.disponible() ? "Si" : "No") << "\n";
cout<<"  Valido para la venta, cuando haya stock?: " << (prod1.esValido() ? "Si" : "No") << "\n\n";
cout<<"\n\n";


cout<<"Producto 2: "<<endl;
cout<<"\n";
cout<<"   Nombre: "<<prod2.nombre<<"\n";
cout<<"   precio: "<<prod2.precio<<"$\n";
cout<<"   Stock:  "<<prod2.stock<< "  unidades\n";
cout<<"  Disponible: "<<(prod2.disponible() ? "Si" : "No") << "\n";
cout<<"  Valido para la venta, cuando haya stock?: " <<(prod2.esValido() ? "Si" : "No") << "\n\n";
cout<<"\n\n";

cout<<"Producto 3: "<<endl;
cout<<"\n";
cout<<"   Nombre: "<<prod3.nombre<<"\n";
cout<<"   precio: "<<prod3.precio<<"$\n";
cout<<"   Stock:  "<<prod3.stock<< "  unidades\n";
cout<<"  Disponible: "<<(prod3.disponible() ? "Si" : "No") << "\n";
cout<<"  Valido para la venta, cuando haya stock?: "<<(prod3.esValido() ? "Si" : "No") << "\n\n";


}
