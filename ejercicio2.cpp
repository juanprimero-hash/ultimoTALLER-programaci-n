#include <iostream>
#include <string>
using namespace std;

class Producto {
private:
    string codigo, nombre;
    double precio;
    int cantidad;

public:
    Producto(string c, string n, double p, int q) {
        codigo=c;
        nombre=n;
        precio = (p>=0?p:0);
        cantidad = (q>=0?q:0);
    }

    void aplicarDescuento(double d) {
        if(d>=0 && d<=100) precio *= (1 - d/100.0);
    }

    void mostrar() {
        cout<<"Producto: "<<nombre<<" ("<<codigo<<") | Total: "<<precio*cantidad<<"\n";
    }
};

int main() {
    Producto p("A01","Lapiz",1200,3);
    p.mostrar();
    p.aplicarDescuento(10);
    p.mostrar();
    return 0;
}
