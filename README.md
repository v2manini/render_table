# Tablas simples

## Funciones : 
- **renderTable**(**int** *maxCeldaSize*,**T** *array[ ][ ]*,**int** *columaSize*,**int** *filaSize*);  
- **renderTableArray**(**int** *maxCeldaSize*,**T** *array[ ]*,**int** *arraySize*); 

## Doc : 
- **renderTable** : Dibuja una matriz genérica (*array[ ][ ]*) con una máxima cantidad de caracteres (*maxCeldaSize*),con unas determinadas columnas (*columaSize*), y filas (*filaSize*).

- **renderTableArray** : Dibuja un vector genérico (*array[ ]*) con una máxima cantidad de caracteres (*maxCeldaSize*),con unas determinadas fila (*filaSize*).

- **renderTableArray** : Dibuja un vector genérico (*array[ ]*) con una máxima cantidad de caracteres (*maxCeldaSize*),con unas determinadas fila (*filaSize*).

- **renderLines** : Dibuja todas las lineas.

- **renderLines** : Dibuja el simbolo que le corresponde a cada lugar de la linea.

## Compilarcion:
```bash
g++ ./main.cpp -std=c++1z -g -Wall -o main.exe && main.exe 
```
```bash
g++ ./main.cpp -std=c++1z -c 
```
```bash
g++ -shared -fPIC main.cpp -o tablasSimples.dll
```
```bash
make && SimpleTables.exe
```
## Data
- https://youtu.be/IiMr1jAQB78