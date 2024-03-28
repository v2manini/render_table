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