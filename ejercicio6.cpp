#include <iostream>
using namespace std;

class Cuenta{
protected:
    double saldo;
public:
    Cuenta(double s):saldo(s>0?s:0){}
    virtual void mostrar(){ cout<<"Saldo: "<<saldo<<"\n"; }
};

class Ahorro:public Cuenta{
public:
    Ahorro(double s):Cuenta(s){}
};

int main(){
    Ahorro a(5000);
    a.mostrar();
    return 0;
}
