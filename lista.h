#ifndef LISTA_H
#define LISTA_H

typedef struct Palavra {
    char palavra[50];
    char definicao[200];
    struct Palavra *prox;
} Palavra;

typedef struct {
    Palavra *inicio;
} Lista;

#endif