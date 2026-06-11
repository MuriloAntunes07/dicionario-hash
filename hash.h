#ifndef HASH_H
#define HASH_H

#include "lista.h"

#define TAM 10

extern Lista tabela[TAM];

int hash(char *str);

void inserir(char *palavra, char *definicao);
Palavra *buscar(char *palavra);
void remover(char *palavra);

void exibirTabela();

int quantidadeElementos();
int quantidadeColisoes();
float fatorCarga();
int maiorLista();

#endif