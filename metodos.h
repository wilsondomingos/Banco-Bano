#include "declaracao.h"
/*
  Nesse arquivo metodos.h contem todas as operações do sistema, e o
  arquivo declaração.c
*/
//typedef CONTA *conta;
int ListaVazia(CONTA *conta){
	if(conta==NULL)
		return 1;
}
CONTA *inicializar_conta(){
	return NULL;
}

CONTA *abrir_conta(CONTA *conta,char *nome_cliente,
char *bi, char genero,char *telefone,float valor
,int dia,int ano,int mes,int dianas,int anonas,int mesnas,int numero_conta){

    if(ListaVazia(conta)==1){
		conta=inicializar_conta();
	}
	CONTA *Nova=(CONTA *)malloc(sizeof(CONTA));

	strcpy(Nova->cliente.nome_cliente,nome_cliente);
	//	printf("ok\n");
	strcpy(Nova->cliente.bi,bi);
	Nova->cliente.genero=genero;

	strcpy(Nova->cliente.telefone,telefone);
	Nova->cliente.valor=valor;
	Nova->cliente.datas.dia=dia;
	Nova->cliente.datas.ano=ano;
	Nova->cliente.datas.mes=mes;
    Nova->cliente.data_nascimento.dia=dianas;
    Nova->cliente.data_nascimento.mes=mesnas;
	Nova->cliente.data_nascimento.ano=anonas;
	Nova->numero_conta=numero_conta;
	Nova->prox=conta;
	return Nova;
}


void imprimir_contas(CONTA *conta){



 	if(ListaVazia(conta)==1){
			conta=inicializar_conta();
		}else
		{
       for(conta=conta;conta!=NULL;conta=conta->prox){

		printf("Nome: %s\n",conta->cliente.nome_cliente);
		printf("Bi: %s\n",conta->cliente.bi);
		printf("Genero: %c\n",conta->cliente.genero);
		printf("Telefone: %s\n",conta->cliente.telefone);
		printf("Montante: %.2f \n",conta->cliente.valor);
		printf("Data Criação:  %d - %d - %d\n",conta->cliente.datas.dia,conta->cliente.datas.mes,conta->cliente.datas.ano);
		printf("Data nascimento: %d - %d - %d \n",conta->cliente.data_nascimento.dia,conta->cliente.data_nascimento.mes,conta->cliente.data_nascimento.ano);
		printf("Nº Conta: %d \n",conta->numero_conta);
		printf("\n");

	}
		}

}





void menuInicial(CONTA *conta)
{
	int numero_conta;
	char nome_cliente[50];
    char bi[39];
    char genero;
    char telefone[16];
    float valor;
    int dia,ano;
    int mes;
    int dianas,anonas;
    int mesnas;
   char op;

    do{
    printf("\n\n\n\t\t\t Bem-Vindo ao Banco Bano \n\n");
  
    printf("\t\tC. CLIENTE \n");
    printf("\t\tI. SISTEMA \n");
    printf("\t\tS. SAIR \n");
    op=getch();
    system("cls");

    switch(toupper(op))
    {
    case 'Z':
  		conta=inicializar_conta();
    	conta=ListaVazia(conta);
     	break;
    case 'C':
       printf("Nº DE CONTA: ");
	fflush(stdin);
	scanf("%d",&numero_conta);
	do{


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
      return menuInicial(conta);
        break;
    default:
    	printf("Opção invalida");


    }
	}while(1);
        break;
    case 'V':
       return	menuInicial(conta);
      break;
     default:
    	printf("Opção invalida");

    }
	}while(1);
        break;
    case 'I':
        	do{

    printf("\n\n\n\t\t\t Menu Sistema \n\n");
    printf("\t\tZ. INICIALIZAR SERVIÇOS \n");
    printf("\t\tC. CRIAR CONTA \n");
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
    printf("\t\tM. LISTAR OS CLIENTES DE ORDEM ALFABETICA \n");
    printf("\t\tS. VOLTAR \n");
    op=getch();
    system("cls");
    switch(toupper(op))
    {

	case 'Z':
  		conta=inicializar_conta();
    	conta=ListaVazia(conta);
     	break;
  	 case 'C':

		printf("NOME: \n");
  	 	fflush(stdin);
  	 	scanf("%s",&nome_cliente);

  	 	fflush(stdin);
  	 	printf("BI: \n");
  	 	fflush(stdin);
  	 	scanf("%s",&bi);

  	 	fflush(stdin);
  	 	printf("GENERO: \n");
  	 	fflush(stdin);
  	 	scanf("%c",&genero);

  	 	fflush(stdin);
  	 	printf("TELEFONE: \n");
  	 	fflush(stdin);
  	 	scanf("%s",&telefone);

  	 	fflush(stdin);
  	 	printf("VALOR: \n");
  	 	fflush(stdin);
  	 	scanf("%f",&valor);
  	 	fflush(stdin);
  	 	printf("DATA DE CRIAÇÂO DIA /MES /ANO: \n");
  	 	fflush(stdin);
  	 	scanf("%d %d %d",&dia,&mes,&ano);

  	 	fflush(stdin);
  	 	printf("DATA DE NASCIMENTO DIA /MES /ANO: \n");
  	 	fflush(stdin);
  	 	scanf("%d %d %d",&dianas,&mesnas,&anonas);
  	 	fflush(stdin);
  	 	printf("Nº CONTA: \n");
  	 	fflush(stdin);
  	 	scanf("%d",&numero_conta);

  	 		conta=abrir_conta(conta,nome_cliente,bi,genero,telefone
		   ,valor,dia,mes,ano,dianas,mesnas,anonas,numero_conta);
        break;
    case 'Q':
        break;
    case 'U':
        break;
    case 'L':

    	if(ListaVazia(conta)==1){
    		//conta=inicializar_conta();
			printf("Lista de Contas esta Vazia %d",ListaVazia(conta));
		}else
		{

			imprimir_contas(conta);
		}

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
    case 'M':
        break;
    case 'S':
      return  menuInicial(conta);
        break;
     default:
    	printf("Opção invalida");

    }
	}while(1);
        break;
    case 'S':

        exit(1);
        break;
     default:
    	printf("Opção invalida");
    }

	}while(1);

}

