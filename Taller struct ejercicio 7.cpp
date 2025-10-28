#include <iostream>
#include <string>
#include <iomanip>
using namespace std;


struct Contacto{
    string nombre;
    string apellido;
    string numero;
    bool escritura;
};


void mostrarContacto(const Contacto& cont){
cout<< "  Nombre: "<<cont.nombre<< " "<<cont.apellido<<"\n";
cout<< "  numero: "<<cont.numero<< " anios\n";
cout<< "  WhatsApp: "<<(cont.escritura? "Si": "No")<<"\n";
cout<<"\n";
}

void agregarContacto(Contacto agenda[], int& cantidad, int maxContactos) {
    if (cantidad >= maxContactos) {
        cout << "La agenda está llena. No se pueden agregar más contactos.\n";
        return;
    }

 Contacto nuevo;
 cout<<"========AGREGAR CONTACTO NUEVO ======"<<endl;

cout<<"Nombre: ", cin>>nuevo.nombre;
cout<<"Apellido: ",cin>>nuevo.apellido;
cout<<"Numero: ",cin>>nuevo.numero;

agenda[cantidad]= nuevo;
cantidad++;
cout<<"Contacto agregado exitosamente"<<endl;
}


 void listaContactos(const Contacto agenda[], int cantidad){
 cout<<"==========LISTA DE CONTACTOS========="<<endl;
 if(cantidad ==0){
    cout<<"No hay contactos guardados";
    return;
 }
 for(int i=0; i< cantidad; i++){
    mostrarContacto(agenda[i]);
 }


 }

 int main() {
    const int Max_Contactos = 6;
    Contacto agenda[Max_Contactos] = {
        {"Luis", "Marulanda", "3148587973", true},
        {"Josh", "Garcia", "3109876543", false},
        {"Sofia", "Hernandez", "3157897555", false},
        {"Natalia", "Angel", "3143257555", true}

    };

 int cantidad = 4;
    int opcion;

    do {
        cout <<"======= MENU DE CONTACTOS======"<<endl;
        cout<<endl;
        cout <<"1. Ver todos los contactos"<<endl;
        cout<<"\n";
        cout <<"2. Agregar nuevo contacto"<<endl;
        cout<<"\n";
        cout <<"3. Salir"<<endl;
        cout<<"\n";
        cout <<"Seleccione una opcion: ";
        cin >> opcion;
        cout<<"\n";
        switch (opcion) {
            case 1:
                listaContactos(agenda, cantidad);
                break;
            case 2:
                agregarContacto(agenda, cantidad, Max_Contactos);
                break;
            case 3:
                cout << "Saliendo de la agenda....";
                cout<<"\n";
                cout<<"Aplicacion detenida";
                cout<<"\n";
                break;
            default:
                cout << "Opción no válida, escoja una entre las permitidas";
                cout<<"\n";
        }

    } while (opcion != 3);

    return 0;
 }
