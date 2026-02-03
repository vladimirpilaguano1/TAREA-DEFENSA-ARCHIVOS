#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string detalle;
    int cantidad;
    float valorUnitario, subtotal, total, iva;

    cout << "Ingrese detalle del producto: ";
    cin >> detalle;
    cout << "Ingrese cantidad: ";
    cin >> cantidad;
    cout << "Ingrese valor unitario: ";
    cin >> valorUnitario;

    subtotal = cantidad * valorUnitario;
    iva = subtotal * 0.15;
    total = subtotal + iva;

    ofstream archivo;
    archivo.open("factura.txt", ios::out);

    if (archivo.is_open()) {
        archivo << "Detalle: " << detalle << endl;
        archivo << "Cantidad: " << cantidad << endl;
        archivo << "Valor Unitario: " << valorUnitario << endl;
        archivo << "Subtotal: " << subtotal << endl;
        archivo << "IVA (15%): " << iva << endl;
        archivo << "Total a Pagar: " << total << endl;
        archivo.close();
        cout << "Factura guardada correctamente." << endl;
    } else {
        cout << "Error al abrir el archivo." << endl;
    }

    return 0;
}
