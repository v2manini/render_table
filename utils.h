#ifndef UTILS_H
#define UTILS_H


#define SC "+"  //String Courner
#define ST "-"  //String Top
#define SS "|"  //String Side

#include <iostream>
#include <iomanip> // Para el std::setw
#include <string>

std::string getLinesTable(int,int);
void renderLines(int , int);
template <typename T> void renderTable(int , T,int , int );
template <typename T> void renderTableArray(int, T [],int);

#include "renderTable.cpp" 
#include "renderTableArray.cpp"

#endif