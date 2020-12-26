#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <conio.h>
#define CONTASKIDS  150

/*
Nesse arquivo contem todas as estruturas, variaveis globais, deritivas define e os includes
*/

typedef struct data
{
    int dia,ano;
    int mes;
} DATA;
typedef struct datanascimento
{
    int dia,ano;
    int mes;
} DATANASCIMENTO;

typedef struct Cliente
{
    char nome_cliente[50];
    char bi[39];
    char genero;
    char telefone[16];
    float valor;
    DATANASCIMENTO data_nascimento;
    DATA datas;
} CLIENTE;

typedef struct Conta
{
    CLIENTE  cliente;
    struct Conta *prox;
    int numero_conta;
} CONTA;

typedef struct historico
{
    CONTA *conta;
    struct historico *prox;
    struct historico *ant;
} HISTORICO;

typedef struct Conta_Kids
{
    CLIENTE *cliente;
    DATA *datas;
    DATANASCIMENTO *data_nascimento;
    char nome_kids[50];
    char numero_cedula[14];
    char genero;
    char telefone_encarregado[16];
    int numero_conta_encarregado;
    float valor; 
} CONTA_KIDS;


