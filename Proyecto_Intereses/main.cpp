#include <iostream>
#include <fstream>
#include "intereses.h"
using namespace std;

int main() {
    Prestamo p;
    cout << "Cliente: "; cin >> p.nombre;
    cout << "Capital: "; cin >> p.capital;
    
    p.interes = p.capital * 0.15;
    p.total = p.capital + p.interes;
    
    ofstream arch("intereses.txt");
    arch << "Cliente: " << p.nombre << "\nInteres: " << p.interes << "\nTotal: " << p.total;
    arch.close();
    
    cout << "Calculo guardado. Total a pagar: " << p.total << endl;
    return 0;
}
