#include <stdio.h>
#include <string.h>

#include "hash.h"

int main() {

    int opcao;
    char palavra[50];
    char definicao[200];

    do {

        printf("\n===== DICIONARIO HASH =====\n");
        printf("1 - Inserir palavra\n");
        printf("2 - Buscar palavra\n");
        printf("3 - Remover palavra\n");
        printf("4 - Exibir tabela\n");
        printf("5 - Estatisticas\n");
        printf("0 - Sair\n");
        printf("Opcao: ");

        scanf("%d", &opcao);
        getchar();

        switch(opcao) {

            case 1:

                printf("Palavra: ");
                fgets(palavra, sizeof(palavra), stdin);
                palavra[strcspn(palavra, "\n")] = '\0';

                printf("Definicao: ");
                fgets(definicao, sizeof(definicao), stdin);
                definicao[strcspn(definicao, "\n")] = '\0';

                inserir(palavra, definicao);

                printf("Palavra inserida!\n");
                break;

            case 2: {

                printf("Digite a palavra: ");
                fgets(palavra, sizeof(palavra), stdin);
                palavra[strcspn(palavra, "\n")] = '\0';

                Palavra *resultado = buscar(palavra);

                if(resultado != NULL) {
                    printf("\nPalavra: %s\n", resultado->palavra);
                    printf("Definicao: %s\n", resultado->definicao);
                } else {
                    printf("Palavra nao encontrada!\n");
                }

                break;
            }

            case 3:

                printf("Digite a palavra para remover: ");
                fgets(palavra, sizeof(palavra), stdin);
                palavra[strcspn(palavra, "\n")] = '\0';

                remover(palavra);
                break;

            case 4:

                exibirTabela();
                break;

            case 5:

                printf("\n===== ESTATISTICAS =====\n");
                printf("Quantidade de elementos: %d\n", quantidadeElementos());
                printf("Quantidade de colisoes: %d\n", quantidadeColisoes());
                printf("Fator de carga: %.2f\n", fatorCarga());
                printf("Maior lista encadeada: %d\n", maiorLista());

                break;

            case 0:

                printf("Encerrando...\n");
                break;

            default:

                printf("Opcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}