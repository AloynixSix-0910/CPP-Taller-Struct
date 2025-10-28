#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

//iNVENTARIO MEJORADO

struct Inventario{

string nombre;
string marca;
string codigo;
double precio;
double peso;
int stock;
bool disponible;
bool llega;
};


void mostrarInventario(const Inventario&inv){
cout<<"   Nombre: "<<inv.nombre<<"\n";
cout<<"   Codigo: "<<inv.codigo<<"\n";
cout<<"   Marca: "<<inv.marca<<"\n";
cout<<"   precio: $"<<inv.precio<<"\n";
cout<<"   peso:"<<inv.peso<<" Kg\n";
cout<<"   Stock: "<<inv.stock<< " unidades\n";
cout<<"   Disponible: "<<(inv.disponible ? "Si" : "No")<<"\n";
cout<<"   Llegara pronto: "<<(inv.llega ? "Si": "No")<<"\n";
}

int main(){
cout<<"===========INVENTARIO DE PRODUCTOS========="<<endl;
cout<<endl;
Inventario inventario[5]= {
    {"Laptop","ASUS", "ASUSA15", 468.75, 7, 10, true, false},
    {"Mouse" ,"LOGITEC", "LOG001", 25.50,0.69, 50, true, true},
    {"Teclado","RED DRAGON", "DRAG09", 47.60,1,0, false, true},
    {"Monitor","ASUS TUF", "ASUS19", 120.59,5, 2,true, true},
    {"Base refrigerada","COOL ICE","COO01", 97.99, 0.58, 6, true, false}


};

cout<<"   Lista de productos:\n";
for(int i=0; i<5; i++){
    cout<<" Producto "<<(i+1)<<":\n";
    mostrarInventario(inventario[i]);
    cout<<":\n";


}
}
