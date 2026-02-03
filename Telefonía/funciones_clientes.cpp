#include <iostream>
#include <fstream>
#include <vector>
#include "estructuras.h"
using namespace std;

void cargarClientes(vector<Cliente> &clientes) {
    ifstream archivo("clientes.dat");
    Cliente c;
    while(archivo >> c.codigo >> c.nombre >> c.tipoServicio >> c.anio >> c.estado >> c.nombrePlan >> c.mesesSuspendido) {
        clientes.push_back(c);
    }
    archivo.close();
}

void guardarClientes(const vector<Cliente> &clientes) {
    ofstream archivo("clientes.dat");
    for(size_t i=0; i<clientes.size(); i++) {
        archivo << clientes[i].codigo << " " 
                << clientes[i].nombre << " " 
                << clientes[i].tipoServicio << " " 
                << clientes[i].anio << " " 
                << clientes[i].estado << " " 
                << clientes[i].nombrePlan << " " 
                << clientes[i].mesesSuspendido << endl;
    }
    archivo.close();
}
void registrarCliente(vector<Cliente> &clientes) {
    if(clientes.size() >= 20) {
        cout << "Limite de clientes alcanzado." << endl;
        return;
    }
    Cliente c;
    cout << "\n--- NUEVO CLIENTE ---" << endl;
    cout << "Codigo: "; cin >> c.codigo;
    cout << "Nombre: "; cin >> c.nombre;
    cout << "Servicio (Internet/Telefonia/Combo): "; cin >> c.tipoServicio;
    cout << "Anio Afiliacion: "; cin >> c.anio;
    cout << "Plan Contratado (Nombre exacto): "; cin >> c.nombrePlan;
    c.estado = "Activo";
    c.mesesSuspendido = 0;
    
    clientes.push_back(c);
    guardarClientes(clientes);
    cout << "Cliente registrado." << endl;
}

void mostrarClientes(const vector<Cliente> &clientes) {
    cout << "\n--- LISTADO CLIENTES ---" << endl;
    for(size_t i=0; i<clientes.size(); i++) {
        cout << clientes[i].codigo << " - " << clientes[i].nombre 
             << " [" << clientes[i].estado << "] Plan: " << clientes[i].nombrePlan << endl;
    }
}

void modificarCliente(vector<Cliente> &clientes) {
    int cod;
    cout << "Ingrese Codigo de Cliente a modificar: "; cin >> cod;
    bool encontrado = false;
    for(size_t i=0; i<clientes.size(); i++) {
        if(clientes[i].codigo == cod) {
            cout << "1. Cambiar Estado\n2. Cambiar Plan\nOpcion: ";
            int op; cin >> op;
            if(op == 1) {
                cout << "Nuevo estado (Activo/Suspendido): "; cin >> clientes[i].estado;
                if(clientes[i].estado == "Suspendido") {
                    cout << "Meses suspendido: "; cin >> clientes[i].mesesSuspendido;
                } else {
                    clientes[i].mesesSuspendido = 0;
                }
            } else if(op == 2) {
                cout << "Nuevo Plan: "; cin >> clientes[i].nombrePlan;
            }
            guardarClientes(clientes);
            cout << "Cliente actualizado." << endl;
            encontrado = true;
            break;
        }
    }
    if(!encontrado) cout << "Cliente no encontrado." << endl;
}

void eliminarCliente(vector<Cliente> &clientes) {
    int cod;
    cout << "Ingrese Codigo de Cliente a eliminar: "; cin >> cod;
    for(size_t i=0; i<clientes.size(); i++) {
        if(clientes[i].codigo == cod) {
            clientes.erase(clientes.begin() + i);
            guardarClientes(clientes);
            cout << "Cliente eliminado." << endl;
            return;
        }
    }
    cout << "Cliente no encontrado." << endl;
}

void generarReportes(const vector<Cliente> &clientes) {
    ofstream archActivos("clientes_activos.txt");
    ofstream archSusp("clientes_suspendidos.txt");
    
    cout << "\n--- REPORTES ---" << endl;
    cout << "Clientes con mas de 5 anios:" << endl;
    
    for(size_t i=0; i<clientes.size(); i++) {
        if(clientes[i].estado == "Activo") 
            archActivos << clientes[i].codigo << " " << clientes[i].nombre << endl;
        else 
            archSusp << clientes[i].codigo << " " << clientes[i].nombre << endl;
            
        if(2025 - clientes[i].anio > 5) {
            cout << "- " << clientes[i].nombre << endl;
        }
    }
    archActivos.close();
    archSusp.close();
    cout << "Archivos de reportes generados." << endl;
}

void generarFacturacion(const vector<Cliente> &clientes, const vector<Plan> &planes) {
    ofstream factura("facturacion.csv");
    factura << "Codigo,Nombre,Plan,Precio,Total" << endl;
    float totalMensual = 0;
    
    for(size_t i=0; i<clientes.size(); i++) {
        if(clientes[i].estado == "Activo") {
            float precio = obtenerPrecioPlan(planes, clientes[i].nombrePlan);
            factura << clientes[i].codigo << "," << clientes[i].nombre << "," 
                    << clientes[i].nombrePlan << "," << precio << "," << precio << endl;
            totalMensual += precio;
        }
    }
    factura.close();
    cout << "Facturacion generada. Total Facturado: $" << totalMensual << endl;
}

void actualizarSuspendidos(vector<Cliente> &clientes) {
    bool cambios = false;
    for(size_t i=0; i<clientes.size(); i++) {
        if(clientes[i].estado == "Suspendido" && clientes[i].mesesSuspendido > 3) {
            clientes[i].estado = "Cancelado";
            cambios = true;
            cout << "Cliente " << clientes[i].nombre << " pasa a Cancelado por inactividad." << endl;
        }
    }
    if(cambios) guardarClientes(clientes);
}
