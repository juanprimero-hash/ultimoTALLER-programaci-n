#include <iostream>
#include <string>
using namespace std;

class Empleado {
protected:
    string nombre;
public:
    Empleado(string n):nombre(n){}
    virtual double pago()=0;
};

class Fijo:public Empleado{
    double salario;
public:
    Fijo(string n,double s):Empleado(n),salario(s){}
    double pago() override{ return salario; }
};

class Horas:public Empleado{
    int h; double t;
public:
    Horas(string n,int horas,double tarifa):Empleado(n),h(horas),t(tarifa){}
    double pago() override{ return h*t; }
};

int main(){
    Fijo f("Carlos",2000);
    Horas h("Maria",40,10);
    cout<<f.pago()<<" "<<h.pago();
    return 0;
}
