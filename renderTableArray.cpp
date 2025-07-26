#include "utils.h"

using namespace std;

template <typename T> void renderTableArray(int TamCelda, T Data[],int ArraySize){  // Renderisa una array de []
    int filSize = 1;
    int columaSize = ArraySize;

    for (int columna = 0; columna < columaSize; columna++){

        renderLines(filSize,TamCelda); // Dibuja la parte de Arriba
        cout << setw(1)  << "\t"<< SS; // Dibuja el palo de la derecha
        cout << setw(TamCelda)  <<  Data[columna];  // Dibuja la data
        cout << setw(1)  << SS <<" "; //Dibuja el palo de la izquierda
        cout << "\n";
        renderLines(filSize,TamCelda); // Dibuja los palos de abajo

    };  
};
