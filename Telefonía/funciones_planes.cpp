#include <iostream>
#include <fstream>
#include <vector>
#include "estructuras.h"
using namespace std;

void cargarPlanes(vector<Plan> &planes) {
    ifstream archivo("planes.txt");
    Plan p;
    while(archivo >> p.codigo >> p.nombre >> p.velocidadMinutos >> p.precio) {
        planes.push_back(p);
    }
    archivo.close();
}

void guardarPlanes(const vector<Plan> &planes) {
    ofstream archivo("planes.txt");
    for(size_t i=0; i<planes.size(); i++) {
        archivo << planes[i].codigo << " " << planes[i].nombre << " " 
                << planes[i].velocidadMinutos << " " << planes[i].precio << endl;
    }
    archivo.close();
}

void registrarPlan(vector<Plan> &planes) {
    if(planes.size() >= 10) {
        cout << "Limite de planes alcanzado." << endl;
        return;
    }
    Plan p;
    cout << "\n--- NUEVO PLAN ---" << endl;
    cout << "Codigo: "; cin >> p.codigo;
    cout << "Nombre: "; cin >> p.nombre;
    cout << "Velocidad/Minutos: "; cin >> p.velocidadMinutos;
    cout << "Precio Mensual: "; cin >> p.precio;
    planes.push_back(p);
    guardarPlanes(planes);
    cout << "Plan registrado." << endl;
}

void mostrarPlanes(const vector<Plan> &planes) {
    cout << "\n--- LISTA DE PLANES ---" << endl;
    for(size_t i=0; i<planes.size(); i++) {
        cout << planes[i].codigo << " | " << planes[i].nombre 
             << " | $" << planes[i].precio << endl;
    }
}

float obtenerPrecioPlan(const vector<Plan> &planes, string nombrePlan) {
    for(size_t i=0; i<planes.size(); i++) {
        if(planes[i].nombre == nombrePlan) {
            return planes[i].precio;
        }
    }
    return 0.0;
}
