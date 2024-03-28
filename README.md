# Tablas simples

## Funciones : 
- **renderTable**(**int** *maxCeldaSize*,**T** *array[ ][ ]*,**int** *filSize*,**int** *columaSize*); 
- **renderTableArray**(**int** *maxCeldaSize*,**T** *array[ ]*,**int** *arraySize*); 

Compilarcion:
```bash
g++ ./main.cpp -std=c++1z -g -Wall -o main.exe && main.exe 
```
```bash
g++ ./main.cpp -std=c++1z -c 
```
```bash
g++ -shared -fPIC main.cpp -o tablasSimples.dll
```
## Data
- https://youtu.be/IiMr1jAQB78