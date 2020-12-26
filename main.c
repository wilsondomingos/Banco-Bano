#include <stdio.h>
#include <stdlib.h>
#include "metodos.c"
/*
Nesse arquivo main contem apenas os prototipos de cada função,
o metodo main ou o principal metodo, também contem a inclusão do arquivo metodo.h
*/

int main()
{
    
	setlocale(LC_ALL, "Portuguese");
    
    while(1)
    {
    
        menuInicial();
    }
  return 1;
}
