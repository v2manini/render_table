#include <iostream>
#include <iomanip>      // std::setw
#include <string>
#include <string.h>
#include "utils.h"

using namespace std;

int main(int argc, char const *argv[]){
    char Data [45] = "123456789ABAAAAAAAAAAAAAAAAAA";
    int DatosInt [10] = {1,2,3,4,5,6,7,8,9,10};

    renderTable(strlen(Data), Data,7,10);      
    renderTableArray(14,DatosInt,sizeof(DatosInt)/ sizeof(DatosInt[0]));
    return 0;
}

template <typename T> void renderTable(int TamCelda, T Data, int filSize, int columaSize){  // Renderisa una array de [][]
  
    for (int columna = 0; columna < columaSize; columna++){
        renderLines(filSize,TamCelda); // Dibuja la parte de Arriba
        cout << setw(1)  << "\t|"; // Dibuja el palo de la derecha

        for (int fila = 0; fila < filSize; fila++){
            cout << setw(TamCelda)  <<  Data ;  // Dibuja la data
            cout << setw(1)  << "| "; //Dibuja el palo de la izquierda
        };

        cout << "\n";
        renderLines(filSize,TamCelda); // Dibuja los palos de abajo
    };  
};


template <typename T> void renderTableArray(int TamCelda, T Data[],int ArraySize){  // Renderisa una array de []
    int filSize = 1;
    int columaSize = ArraySize;

    for (int columna = 0; columna < columaSize; columna++){

        renderLines(filSize,TamCelda); // Dibuja la parte de Arriba
        cout << setw(1)  << "\t|"; // Dibuja el palo de la derecha
        cout << setw(TamCelda)  <<  Data[columna];  // Dibuja la data
        cout << setw(1)  << "| "; //Dibuja el palo de la izquierda
        cout << "\n";
        renderLines(filSize,TamCelda); // Dibuja los palos de abajo

    };  
};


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
        NewString += "\t+";
    } else{
        NewString += "-";
    };

    for (int i = 0; i < TamCelda; i++){ // Rellena toda la parte faltante
        NewString += "-";
    };

    NewString += "+"; // Lo completa
    return NewString;
};
