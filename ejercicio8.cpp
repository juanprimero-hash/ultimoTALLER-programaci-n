#include <iostream>
#include <string>
using namespace std;

class Juego{
public:
    string t;
    Juego(string x):t(x){}
};

class Aventura:public Juego{
public:
    Aventura(string x):Juego(x){}
};

int main(){
    Aventura a("LegendX");
    cout<<a.t;
    return 0;
}
