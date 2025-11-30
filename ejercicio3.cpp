#include <iostream>
#include <string>
using namespace std;

class Vehiculo{
protected:
    string marca;
public:
    Vehiculo(string m):marca(m){}
    virtual void mostrar(){ cout<<"Vehiculo: "<<marca<<"\n"; }
};

class Auto:public Vehiculo{
public:
    Auto(string m):Vehiculo(m){}
    void mostrar() override{
        cout<<"[AUTO] Marca: "<<marca<<"\n";
    }
};

class Moto:public Vehiculo{
public:
    Moto(string m):Vehiculo(m){}
    void mostrar() override{
        cout<<"[MOTO] Marca: "<<marca<<"\n";
    }
};

int main(){
    Auto a("Mazda");
    Moto m("Yamaha");
    a.mostrar();
    m.mostrar();
    return 0;
}
