#include <iostream>
#include <iomanip>      // std::setw
#include <string>
using namespace std;

void renderTable(int , char []);
string getLinesTable(int,int);
void renderLindes(int , int);

int main(int argc, char const *argv[]){
    int TamCelda = 12;
    char Data [12] = "Columna";

    // TestTable(TamCelda, Data); 
    renderTable(TamCelda, Data);  
 
    return 0;
}

void renderTable(int TamCelda, char Data []){
    int filSize = 5;
    int columaSize = 10;
    
    for (int columna = 0; columna < columaSize; columna++){
        renderLindes(filSize,TamCelda); // Dibuja la parte de Arriba
        cout << setw(TamCelda)  << " | "; // Dibuja el palo de la derecha

        for (int fila = 0; fila < filSize; fila++){
            cout << Data << "_"<< fila+1 <<"  "<< setw(1)  << "|  "; //Dibuja el palo del Medio
        };

        cout << "\n";
        renderLindes(filSize,TamCelda); // Dibuja los palos de abajo
    };  
};

void renderLindes(int colum, int TamCelda){
    cout << setw(TamCelda*2);
    for (int i = 1; i <= colum; i++){
        cout << getLinesTable(TamCelda,i);
    };
    cout << endl;
};

string getLinesTable(int TamCelda, int numCelda){
    string NewString = "";
    // numCelda *= TamCelda;
    int PscCelda = numCelda * TamCelda;

    if (PscCelda % 2 != 0 || numCelda == 1) { // Van a dibujar el parte de arriba si es el primero o si no es par, para que no se repitan
        NewString += "+";
    } else if (PscCelda % 2 == 0){
        NewString += "-";
    };

    for (int i = 0; i < TamCelda; i++){ // Rellena toda la parte faltante
        NewString += "-";
    };

    NewString += "+"; // Lo completa
    return NewString;
};
