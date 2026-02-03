#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string materia;
    char opcion;

    
    ofstream archivo("materias.txt", ios::app); 

    if (!archivo.is_open()) {
        cout << "Error al abrir el archivo." << endl;
        return 1;
    }

    do {
        cout << "Ingrese el nombre de la materia: ";
        cin >> materia; 
        
        archivo << materia << endl;
        
        cout << "Materia guardada. Desea agregar otra? (s/n): ";
        cin >> opcion;
    } while (opcion == 's' || opcion == 'S');

    archivo.close();
    
    cout << "\n--- Leyendo materias guardadas ---" << endl;
    ifstream leer("materias.txt");
    while (leer >> materia) {
        cout << "- " << materia << endl;
    }
    leer.close();

    return 0;
}
