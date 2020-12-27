#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <conio.h>
#define CONTASKIDS  150

/*
Nesse arquivo contem todas as estruturas, variaveis globais, deritivas define e os includes
*/

typedef struct 
{
    int dia,ano;
    int mes;
}DATA;

typedef struct 
{
    int dia,ano;
    int mes;
}DATANASCIMENTO;

typedef struct 
{
    char nome_cliente[50];
    char bi[39];
    char genero;
    char telefone[16];
    float valor;
    DATANASCIMENTO data_nascimento;
    DATA datas;
}CLIENTE;

typedef struct 
{
    CLIENTE cliente;
    struct Conta *prox;
    int numero_conta;
}CONTA;

typedef struct 
{
    CONTA *conta;
    struct historico *prox;
    struct historico *ant;
} HISTORICO;

typedef struct 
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


