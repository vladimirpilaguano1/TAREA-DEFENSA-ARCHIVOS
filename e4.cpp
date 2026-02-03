#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

class Publicacion {
private:
    string codigo, titulo, estado;
    int anio;
public:
    
    Publicacion(string c, string t, int a) {
        codigo = c;
        titulo = t;
        anio = a;
        estado = "No Prestado";
    }

    /
    void prestar() { estado = "Prestado"; }
    void devolver() { estado = "No Prestado"; }
    string getEstado() { return estado; }

    string obtenerInformacion() {
        return codigo + " - " + titulo + " (" + to_string(anio) + ") [" + estado + "]";
    }
    
    
    string getCodigo() { return codigo; }
    string getTitulo() { return titulo; }
    int getAnio() { return anio; }
};

int main() {
    vector<Publicacion> biblioteca;
    
    
    biblioteca.push_back(Publicacion("L001", "C++ Basico", 2020));
    biblioteca.push_back(Publicacion("R001", "Technology Today", 2024));
    biblioteca.push_back(Publicacion("L002", "Estructuras de Datos", 2019));

    
    biblioteca[0].prestar(); 

    
    ofstream prestados("LibrosPrestados.txt");
    ofstream stock("LibrosEnStock.txt");

    for (size_t i = 0; i < biblioteca.size(); i++) {
        string info = biblioteca[i].obtenerInformacion();
        cout << info << endl; // Mostrar en consola

        if (biblioteca[i].getEstado() == "Prestado") {
            prestados << info << endl;
        } else {
            stock << info << endl;
        }
    }

    prestados.close();
    stock.close();
    cout << "\nArchivos generados correctamente." << endl;

    return 0;
}
