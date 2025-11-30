#include <iostream>
#include <string>
using namespace std;

class Estudiante{
public:
    string n;
    Estudiante(string a):n(a){}
};

class Facultad{
public:
    Estudiante e;
    Facultad(Estudiante x):e(x){}
};

int main(){
    Estudiante s("Luis");
    Facultad f(s);
    cout<<f.e.n;
    return 0;
}
