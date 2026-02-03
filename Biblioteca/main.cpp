#include <iostream>
#include <vector>
#include "publicaciones.h"
void guardar(vector<Publicacion> &v); // Prototipo

int main() {
    vector<Publicacion> biblio;
    Publicacion p;
    p.codigo="01"; p.titulo="Libro A"; p.tipo="Libro"; p.anio=2020; p.prestado=false;
    biblio.push_back(p);
    
    cout << "Libro A registrado. Se guardara en Stock." << endl;
    guardar(biblio);
    return 0;
}
