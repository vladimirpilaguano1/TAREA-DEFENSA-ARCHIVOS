#ifndef ESTRUCTURAS_H
#define ESTRUCTURAS_H
#include <string>
#include <vector>
using namespace std;

struct Cliente {
    int codigo;
    string nombre;
    string tipoServicio;
    int anio;
    string estado; 
    string nombrePlan;
    int mesesSuspendido;
};

struct Plan {
    int codigo;
    string nombre;
    int velocidadMinutos;
    float precio;
};


void cargarPlanes(vector<Plan> &planes);
void guardarPlanes(const vector<Plan> &planes);
void registrarPlan(vector<Plan> &planes);
void mostrarPlanes(const vector<Plan> &planes);
float obtenerPrecioPlan(const vector<Plan> &planes, string nombrePlan);

void cargarClientes(vector<Cliente> &clientes);
void guardarClientes(const vector<Cliente> &clientes);
void registrarCliente(vector<Cliente> &clientes);
void mostrarClientes(const vector<Cliente> &clientes);
void modificarCliente(vector<Cliente> &clientes);
void eliminarCliente(vector<Cliente> &clientes);
void generarReportes(const vector<Cliente> &clientes);
void generarFacturacion(const vector<Cliente> &clientes, const vector<Plan> &planes);
void actualizarSuspendidos(vector<Cliente> &clientes);

#endif
