#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "hash.h"

Lista tabela[TAM];

int hash(char *str) {

    int soma = 0;

    while (*str) {
        soma += *str;
        str++;
    }

    return soma % TAM;
}

void inserir(char *palavra, char *definicao) {

    int indice = hash(palavra);

    Palavra *novo = (Palavra*) malloc(sizeof(Palavra));

    strcpy(novo->palavra, palavra);
    strcpy(novo->definicao, definicao);

    novo->prox = tabela[indice].inicio;
    tabela[indice].inicio = novo;
}

Palavra *buscar(char *palavra) {

    int indice = hash(palavra);

    Palavra *aux = tabela[indice].inicio;

    while(aux != NULL) {

        if(strcmp(aux->palavra, palavra) == 0)
            return aux;

        aux = aux->prox;
    }

    return NULL;
}

void remover(char *palavra) {

    int indice = hash(palavra);

    Palavra *atual = tabela[indice].inicio;
    Palavra *anterior = NULL;

    while(atual != NULL) {

        if(strcmp(atual->palavra, palavra) == 0) {

            if(anterior == NULL)
                tabela[indice].inicio = atual->prox;
            else
                anterior->prox = atual->prox;

            free(atual);

            printf("Palavra removida!\n");
            return;
        }

        anterior = atual;
        atual = atual->prox;
    }

    printf("Palavra nao encontrada!\n");
}

void exibirTabela() {

    for(int i = 0; i < TAM; i++) {

        printf("[%d] -> ", i);

        Palavra *aux = tabela[i].inicio;

        while(aux != NULL) {
            printf("%s -> ", aux->palavra);
            aux = aux->prox;
        }

        printf("NULL\n");
    }
}

int quantidadeElementos() {

    int total = 0;

    for(int i = 0; i < TAM; i++) {

        Palavra *aux = tabela[i].inicio;

        while(aux != NULL) {
            total++;
            aux = aux->prox;
        }
    }

    return total;
}

int quantidadeColisoes() {

    int colisoes = 0;

    for(int i = 0; i < TAM; i++) {

        int contador = 0;

        Palavra *aux = tabela[i].inicio;

        while(aux != NULL) {
            contador++;
            aux = aux->prox;
        }

        if(contador > 1)
            colisoes += contador - 1;
    }

    return colisoes;
}

float fatorCarga() {
    return (float) quantidadeElementos() / TAM;
}

int maiorLista() {

    int maior = 0;

    for(int i = 0; i < TAM; i++) {

        int tamanho = 0;

        Palavra *aux = tabela[i].inicio;

        while(aux != NULL) {
            tamanho++;
            aux = aux->prox;
        }

        if(tamanho > maior)
            maior = tamanho;
    }

    return maior;
}