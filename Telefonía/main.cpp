#include <iostream>
#include <vector>
#include "estructuras.h"
using namespace std;

int main() {
    vector<Cliente> clientes;
    vector<Plan> planes;
    
    cargarPlanes(planes);
    cargarClientes(clientes);
    
    actualizarSuspendidos(clientes);
    
    int opcion;
    do {
        cout << "\n--- GESTION TELEFONIA E INTERNET ---" << endl;
        cout << "1. Registrar Plan" << endl;
        cout << "2. Mostrar Planes" << endl;
        cout << "3. Registrar Cliente" << endl;
        cout << "4. Mostrar Clientes" << endl;
        cout << "5. Modificar Cliente (Estado/Plan)" << endl;
        cout << "6. Eliminar Cliente" << endl;
        cout << "7. Generar Reportes y Busquedas" << endl;
        cout << "8. Facturacion Mensual (CSV)" << endl;
        cout << "9. Salir" << endl;
        cout << "Opcion: "; cin >> opcion;
        
        switch(opcion) {
            case 1: registrarPlan(planes); break;
            case 2: mostrarPlanes(planes); break;
            case 3: registrarCliente(clientes); break;
            case 4: mostrarClientes(clientes); break;
            case 5: modificarCliente(clientes); break;
            case 6: eliminarCliente(clientes); break;
            case 7: generarReportes(clientes); break;
            case 8: generarFacturacion(clientes, planes); break;
        }
    } while(opcion != 9);
    
    return 0;
}
