#include "utils.h"

using namespace std;

void renderLines(int colum, int TamCelda){ // Renderiza las lineas
    cout << setw(TamCelda);
    for (int i = 1; i <= colum; i++){
        cout << getLinesTable(TamCelda,i);
    };
    cout << "\n";
};

string getLinesTable(int TamCelda, int numCelda){
    string NewString = "";

    if ( numCelda == 1) { // Van a dibujar el parte de arriba si es el primero o si no es par, para que no se repitan
        NewString += "\t";
        NewString += SC;
    } else{
        NewString += ST;
    };

    for (int i = 0; i < TamCelda; i++){ // Rellena toda la parte faltante
        NewString += ST;
    };

    NewString += SC; // Lo completa
    return NewString;
};