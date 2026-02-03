#include <iostream>
#include <fstream>
#include <vector>
#include "publicaciones.h"
using namespace std;

void guardar(vector<Publicacion> &v) {
    ofstream p("LibrosPrestados.txt"), s("LibrosEnStock.txt");
    for(size_t i=0; i<v.size(); i++) {
        if(v[i].prestado) p << v[i].titulo << endl;
        else s << v[i].titulo << endl;
    }
}
