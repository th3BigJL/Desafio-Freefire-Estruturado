#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "mochila.h"

void adicionarItem(Item mochila[], int *contador) {
    if (*contador < MAX_ITENS) {
        printf("Nome do item: ");
        fgets(mochila[*contador].nome, sizeof(mochila[*contador].nome), stdin);
        mochila[*contador].nome[strcspn(mochila[*contador].nome, "\n")] = 0;

        printf("Tipo do item: ");
        fgets(mochila[*contador].tipo, sizeof(mochila[*contador].tipo), stdin);
        mochila[*contador].tipo[strcspn(mochila[*contador].tipo, "\n")] = 0;

        printf("Quantidade: ");
        scanf("%d", &mochila[*contador].quantidade);
        getchar();

        (*contador)++;
        printf("Item adicionado com sucesso!\n");
    } else {
        printf("Mochila cheia!\n");
    }
}

void removerItem(Item mochila[], int *contador) {
    if (*contador == 0) {
        printf("Mochila vazia!\n");
        return;
    }

    char nomeRemover[50];
    printf("Digite o nome do item para remover: ");
    fgets(nomeRemover, sizeof(nomeRemover), stdin);
    nomeRemover[strcspn(nomeRemover, "\n")] = 0;

    bool encontrado = false;
    for (int i = 0; i < *contador; i++) {
        if (strcmp(mochila[i].nome, nomeRemover) == 0) {
            for (int j = i; j < *contador - 1; j++) {
                mochila[j] = mochila[j+1];
            }
            (*contador)--;
            encontrado = true;
            printf("Item removido com sucesso!\n");
            break;
        }
    }
    if (!encontrado) {
        printf("Item nao encontrado!\n");
    }
}

void listarItens(Item mochila[], int contador) {
    if (contador == 0) {
        printf("Mochila vazia!\n");
        return;
    }

    printf("\nItens na mochila:\n");
    printf("%-20s %-15s %-10s\n", "Nome", "Tipo", "Quantidade");
    printf("---------------------------------------------\n");
    for (int i = 0; i < contador; i++) {
        printf("%-20s %-15s %-10d\n", mochila[i].nome, mochila[i].tipo, mochila[i].quantidade);
    }
}

void buscarItem(Item mochila[], int contador) {
    if (contador == 0) {
        printf("Mochila vazia!\n");
        return;
    }

    char nomeBuscar[50];
    printf("Digite o nome do item para buscar: ");
    fgets(nomeBuscar, sizeof(nomeBuscar), stdin);
    nomeBuscar[strcspn(nomeBuscar, "\n")] = 0;

    bool achou = false;
    for (int i = 0; i < contador; i++) {
        if (strcmp(mochila[i].nome, nomeBuscar) == 0) {
            achou = true;
            printf("\nItem encontrado:\n");
            printf("Nome: %s\n", mochila[i].nome);
            printf("Tipo: %s\n", mochila[i].tipo);
            printf("Quantidade: %d\n", mochila[i].quantidade);
            break;
        }
    }
    if (!achou) {
        printf("Item nao encontrado!\n");
    }
}
