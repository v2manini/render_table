#include <iostream>
#include <iomanip>      // std::setw
#include <string>
#include <string.h>

using namespace std;

template <typename T> void renderTable(int , T);
string getLinesTable(int,int);
void renderLindes(int , int);

int main(int argc, char const *argv[]){
    // int TamCelda = 11;
    char Data [45] = "123456789ABAAAAAAAAAAAAAAAAAA";

    renderTable(strlen(Data), Data);      
    return 0;
}

template <typename T> void renderTable(int TamCelda, T Data){
    int filSize = 5;
    int columaSize = 10;
    
    for (int columna = 0; columna < columaSize; columna++){
        renderLindes(filSize,TamCelda); // Dibuja la parte de Arriba
        cout << setw(1)  << "|"; // Dibuja el palo de la derecha

        for (int fila = 0; fila < filSize; fila++){
            cout << setw(TamCelda)  <<  Data ;  // Dibuja la data
            cout << setw(1)  << "| "; //Dibuja el palo de la izquierda
        };

        cout << "\n";
        renderLindes(filSize,TamCelda); // Dibuja los palos de abajo
    };  
};

void renderLindes(int colum, int TamCelda){ // Renderiza las lineas
    cout << setw(TamCelda);
    for (int i = 1; i <= colum; i++){
        cout << getLinesTable(TamCelda,i);
    };
    cout << endl;
};

string getLinesTable(int TamCelda, int numCelda){
    string NewString = "";
    // numCelda *= TamCelda;
    int PscCelda = numCelda * TamCelda;

    if ( numCelda == 1) { // Van a dibujar el parte de arriba si es el primero o si no es par, para que no se repitan
        NewString += "+";
    } else{
        NewString += "-";
    };

    for (int i = 0; i < TamCelda; i++){ // Rellena toda la parte faltante
        NewString += "-";
    };

    NewString += "+"; // Lo completa
    return NewString;
};
