#include "utils.h"

using namespace std;

template <typename T> void renderTable(int TamCelda, T Data, int filSize, int columaSize){  // Renderisa una array de [][]
  
    for (int columna = 0; columna < columaSize; columna++){
        renderLines(filSize,TamCelda); // Dibuja la parte de Arriba
        cout << setw(1)  << "\t"<< SS; // Dibuja el palo de la derecha

        for (int fila = 0; fila < filSize; fila++){
            cout << setw(TamCelda)  <<  Data ;  // Dibuja la data
            cout << setw(1)  << SS <<" "; //Dibuja el palo de la izquierda
        };

        cout << "\n";
        renderLines(filSize,TamCelda); // Dibuja los palos de abajo
    };  
};