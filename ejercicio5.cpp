#include <iostream>
#include <string>
using namespace std;

class Animal{
public:
    string nombre;
    Animal(string n):nombre(n){}
    virtual void sonido(){ cout<<"(sonido)\n"; }
};

class Perro:public Animal{
public:
    Perro(string n):Animal(n){}
    void sonido() override{ cout<<nombre<<" ladra.\n"; }
};

int main(){
    Perro p("Bobby");
    p.sonido();
    return 0;
}
