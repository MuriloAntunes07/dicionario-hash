# Dicionário com Tabela Hash em C

## Objetivo

Implementar um sistema de dicionário utilizando tabela hash para armazenar palavras e definições.

## Funcionalidades

* Inserir palavras
* Buscar palavras
* Remover palavras
* Exibir tabela hash
* Exibir estatísticas

## Estruturas Utilizadas

* Structs
* Ponteiros
* Alocação dinâmica (malloc/free)
* Lista encadeada
* Tabela hash

## Tratamento de Colisões

Foi utilizado o método de encadeamento separado (Separate Chaining).

Quando duas palavras geram o mesmo índice da tabela hash, elas são armazenadas em uma lista encadeada no mesmo bucket.

## Estatísticas

O sistema calcula:

* Quantidade de elementos
* Quantidade de colisões
* Fator de carga
* Maior lista encadeada

## Compilação

```bash
gcc main.c hash.c lista.c -o dicionario
```

## Execução

```bash
.\dicionario.exe
```
