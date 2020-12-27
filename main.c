#include "metodos.h"
/*
Nesse arquivo main contem apenas os prototipos de cada função,
o metodo main ou o principal metodo, também contem a inclusão do arquivo metodo.h
*/

int main()
{
    
	setlocale(LC_ALL, "Portuguese");
    CONTA *conta;
     
    while(conta!=NULL)
    { 
		 menuInicial(&conta);
    }
  return 1;
}
