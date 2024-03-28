#ifndef UTILS_H
#define UTILS_H


#include <iostream>
#include <iomanip> // Para el std::setw
#include <string>

template <typename T> void renderTable(int , T,int , int );
std::string getLinesTable(int,int);
void renderLines(int , int);
template <typename T> void renderTableArray(int, T [],int);

#include "renderTable.cpp" 
#include "renderTableArray.cpp"

#endif