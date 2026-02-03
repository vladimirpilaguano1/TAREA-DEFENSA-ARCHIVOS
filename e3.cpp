#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    int k = 5;
    int arreglo[] = {10, 20, 30, 40, 50};
    vector<int> resultado;
    
    for(int i = 0; i < 5; i++) {
        resultado.push_back(k * arreglo[i]);
    }

    ofstream archivo("producto_escalar.txt");

    if (archivo.is_open()) {
        archivo << "k = " << k << endl;
        archivo << "Arreglo Original: [";
        for(int i=0; i<5; i++) {
            archivo << arreglo[i] << (i<4 ? "," : "");
        }
        archivo << "]" << endl;

        archivo << "Resultado: [";
        for(size_t i=0; i<resultado.size(); i++) {
            archivo << resultado[i] << (i<resultado.size()-1 ? "," : "");
        }
        archivo << "]" << endl;
        
        archivo.close();
        cout << "Archivo generado exitosamente." << endl;
    }

    return 0;
}
