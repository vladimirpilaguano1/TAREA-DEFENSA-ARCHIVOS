#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct VentaHelado {
    int codigo;
    string sabor;
    float precio;
};

int main() {
    VentaHelado ventas[10];
    
    ofstream archivoEscritura("ventas_helados.txt");
    if (archivoEscritura.is_open()) {
        for (int i = 0; i < 10; i++) {
            cout << "Registro " << i + 1 << endl;
            cout << "Codigo: ";
            cin >> ventas[i].codigo;
            cout << "Sabor: ";
            cin >> ventas[i].sabor;
            cout << "Precio: ";
            cin >> ventas[i].precio;

            archivoEscritura << ventas[i].codigo << " " << ventas[i].sabor << " " << ventas[i].precio << endl;
        }
        archivoEscritura.close();
    }

    ifstream archivoLectura("ventas_helados.txt");
    VentaHelado leido;
    float precioMinimo = 99999.9;
    string saborMinimo;
    float sumaTotal = 0;
    bool encontradoMora = false;

    cout << "\n--- Reporte ---" << endl;
    while (archivoLectura >> leido.codigo >> leido.sabor >> leido.precio) {
        if (leido.precio < precioMinimo) {
            precioMinimo = leido.precio;
            saborMinimo = leido.sabor;
        }

        if (leido.sabor == "mora") {
            cout << "Helado de mora encontrado en registro codigo: " << leido.codigo << endl;
            encontradoMora = true;
        }

        sumaTotal += leido.precio;
    }
    archivoLectura.close();

    cout << "Helado mas barato: " << saborMinimo << " ($" << precioMinimo << ")" << endl;
    cout << "Suma total de ventas: $" << sumaTotal << endl;

    return 0;
}
