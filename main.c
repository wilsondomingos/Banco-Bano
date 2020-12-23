#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define CONTASKIDS  150

typedef struct data
{
    int dia,ano;
    char mes[10];
} DATA;

typedef struct Cliente
{
    char nome_cliente[50];
    char data_nascimento[50];
    char bi[14];
    char genero;
    char telefone[16];
    float valor;
    DATA *datas;
} CLIENTE;

typedef struct Conta
{
    struct CLIENTE * cliente;
    struct Conta *prox;
    int numero_conta;
} CONTA;

typedef struct historico
{
    CONTA *conta;
    struct historico *prox;
} HISTORICO;

typedef struct Conta_Kids
{
    CLIENTE *cliente;
    char nome_kids[50];
    char data_nascimento[50];
    char numero_cedula[14];
    char genero;
    char telefone_encarregado[16];
    int numero_conta_encarregado;
    float valor;
    DATA *datas;
} CONTA_KIDS;

CONTA_KIDS contas_kids[CONTASKIDS];

/*
  Prototipos das funcoes
*/
void menuInicial();
void menuHistorico();
void menuSistema();
void menuCliente();

// Função menu historico
void menuHistorico()
{
    int op;
    do{
		    printf("\n\n\n\t\t\t Menu Historico \n\n");
    printf("\t\tQ. QUANTIDADE DE PROCESSOS FEITOS EM UMA CONTA \n");
    printf("\t\tR. RELATORIO DE OPERAÇÃO EM UMA DATA \n");
    printf("\t\tH. HISTORICO POR CONTA \n");
    printf("\t\tL. LEVANTAR \n");
    printf("\t\tV. VOLTAR \n");
    op=getch();
    system("cls");
    switch(toupper(op))
    {
    case 'Q':
        break;
    case 'R':
        break;
    case 'H':
        break;
    case 'L':
        break;
    case 'V':
        menuCliente();
        break;
    default:
    	printf("Opção invalida");


    }
	}while(1);
	


}

void menuSistema()
{
	do{
		 int op;
    printf("\n\n\n\t\t\t Menu Sistema \n\n");
    printf("\t\tQ. QUANTIDADE DE CONTA EXISTENTES \n");
    printf("\t\tU. QUANTIDADE DE CONTA KIDS EXISTENTES  \n");
    printf("\t\tL. LISTA DE CLIENTES COM MAIS DE N CONTAS \n");
    printf("\t\tI. LISTA RANKING DE CLIENTES MAIS ACTIVOS NO BANCO \n");
    printf("\t\tT. LISTA DE INFORMACAO DOS CLIENTES \n");
    printf("\t\tA. LISTAR INFORMAÇÃO DE UM DETERMINADO CLIENTE \n");
    printf("\t\tR. LISTAR HISTORICO E OS DADOS DE UM DETERMINADO CLIENTE \n");
    printf("\t\tD. LISTAR DADOS DOS CLIENTES QUE CRIARAM CONTA EM UMA DETERMINADA DATA \n");
    printf("\t\tO. LISTAR TODOS OS CLIENTES QUE AS SUAS IDADES ESTÃO NO INTERVALO DE X e Y \n");
    printf("\t\tB. DEBITAR 1.5% DE LAVOR DE TODAS CONTAS \n");
    printf("\t\tV. DESATIVAR CONTA DE UM CLIENTE \n");
    printf("\t\tE. VERIFICAR SE EXISTE CONTA COM DALDO MENOR QUE n \n");
    printf("\t\tC. LISTAR OS CLIENTES DE ORDEM ALFABETICA \n");
    printf("\t\tS. VOLTAR \n");
    op=getch();
    system("cls");
    switch(toupper(op))
    {
    case 'Q':
        break;
    case 'U':
        break;
    case 'L':
        break;
    case 'I':
        break;
    case 'T':
        break;
    case 'A':
        break;
    case 'R':
        break;
    case 'D':
        break;
    case 'O':
        break;
    case 'B':
        break;
    case 'V':
        break;
    case 'E':
        break;
    case 'C':
        break;
    case 'S':
        menuInicial();
        break;
     default:
    	printf("Opção invalida");

    }
	}while(1);
   
}

void menuCliente()
{
	do{
		int op;
    printf("\n\n\n\t\t\t Menu Cliente \n\n");
    printf("\t\tT. TRANSFERIR \n");
    printf("\t\tD. DEPOSITAR \n");
    printf("\t\tC. CONSULTAR \n");
    printf("\t\tL. LEVANTAR \n");
    printf("\t\tE. DEPOSITAR EM KID \n");
    printf("\t\tR. CRIAR CONTA KID \n");
    printf("\t\tH. HISTORICOS DE OPERAÇÕES \n");
    printf("\t\tV. VOLTAR \n");
    op=getch();
    system("cls");

    switch(toupper(op))
    {
    case 'T':
        break;
    case 'D':
        break;
    case 'C':
        break;
    case 'L':
        break;
    case 'E':
        break;
    case 'R':
        break;
    case 'H':
        menuHistorico();

        break;
    case 'V':
        menuInicial();
        break;
     default:
    	printf("Opção invalida");

    }
	}while(1);
    
}

void menuInicial()
{
    int op;
    do{
    	    printf("\n\n\n\t\t\t Bem-Vindo ao Banco Bano \n\n");
    printf("\t\tC. CLIENTE \n");
    printf("\t\tI. SISTEMA \n");
    printf("\t\tS. SAIR \n");
    op=getch();
    system("cls");

    switch(toupper(op))
    {
    case 'C':
        menuCliente();
        break;
    case 'I':
        menuSistema();
        break;
    case 'S':
        exit(1);
        break;
     default:
    	printf("Opção invalida");


    }
		
	}while(1);


}




int main()
{
	setlocale(LC_ALL, "Portuguese");
    while(1)
    {
        menuInicial();
    }

    return 0;
}
