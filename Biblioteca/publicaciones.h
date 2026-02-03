#ifndef PUBLICACIONES_H
#define PUBLICACIONES_H
#include <string>
using namespace std;
struct Publicacion {
    string codigo, titulo, tipo;
    int anio;
    bool prestado;
};
#endif
