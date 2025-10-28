#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>
using namespace std;

struct Producto {
    string nombre;
    double precio;
    int stock;


    bool operator==(const Producto& otro) const {
        string a = nombre, b = otro.nombre;
        transform(a.begin(), a.end(), a.begin(), ::tolower);
        transform(b.begin(), b.end(), b.begin(), ::tolower);
        return a == b;
    }
    bool operator<(const Producto& otro) const {
        if (precio == otro.precio)
            return nombre < otro.nombre;
        return precio < otro.precio;
    }

    void mostrar() const {
        cout << nombre << " $" << precio << " - Stock: " << stock << endl;
    }
};

int main() {
    vector<Producto> productos = {
        {"Laptop", 2077, 10},
        {"Mouse", 21.99, 15},
        {"Keyboard", 36.56, 8},
        {"Pantalla", 720.9, 5},
        {"Auriculares", 56.35, 20}
    };

    cout << "===LISTA DE PRODUCTOS ===\n";
    cout<<"\n";
    for (auto& p : productos) p.mostrar();

    sort(productos.begin(), productos.end());
    cout << "\n===LISTA DE PRODUCTOS ORDENADAS DE PRECIO MENOR AL MAYOR===\n";
    cout<<"\n";
    for (auto& p : productos) p.mostrar();

    Producto buscado{"laptop", 0, 0};
    auto it = find(productos.begin(), productos.end(), buscado);

    if (it != productos.end()) {
        cout << "\nProducto encontrado:\n";
        it->mostrar();
    } else {
        cout << "\nProducto no encontrado.\n";
    }

    return 0;
}

