#include <iostream>
#include <string>
using namespace std;

class Vehiculo {
private:
    string marca;
    string modelo;
    int anio;
    double velocidadMaxima;

public:
    Vehiculo(const string& marca, const string& modelo, int anio, double velocidadMaxima) {
        this->marca = marca;
        this->modelo = modelo;
        this->anio = (anio > 1886 ? anio : 1887);
        this->velocidadMaxima = (velocidadMaxima > 0 ? velocidadMaxima : 1);
    }

    void mostrarInfo() const {
        cout << "[INFO] " << marca << " " << modelo
             << " | Año: " << anio
             << " | Velocidad Máx: " << velocidadMaxima << " km/h\n";
    }

    void acelerar(double inc) {
        if (inc > 0) velocidadMaxima += inc;
    }
};

int main() {
    Vehiculo v("Toyota","Corolla",2020,180);
    v.mostrarInfo();
    v.acelerar(10);
    v.mostrarInfo();
    return 0;
}
