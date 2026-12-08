


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CadProducts.h"

#define MAX_PRODUTOS 100

typedef struct {
    int codigo;
    char nome[50];
    float preco;
} Produto;

Produto produtos[MAX_PRODUTOS];

int totalProdutos = 0;


void limparBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

void cadastrarProduto() {
    if (totalProdutos >= MAX_PRODUTOS) {
        printf("Limite de produtos atingido.\n");
        return;
    }

    printf("Digite o codigo do produto: ");
    scanf("%d", &produtos[totalProdutos].codigo);
    limparBuffer();

    printf("Digite o nome do produto: ");
    scanf("%49[^\n]", produtos[totalProdutos].nome);
    limparBuffer();

    printf("Digite o preco do produto: ");
    scanf("%f", &produtos[totalProdutos].preco);
    limparBuffer();

    totalProdutos++;
    printf("Produto cadastrado com sucesso.\n");
}

void listarProdutos() {
    if (totalProdutos == 0) {
        printf("Nenhum produto cadastrado.\n");
        return;
    }

    printf("Lista de produtos:\n");
    for (int i = 0; i < totalProdutos; i++) {
        printf("Codigo: %d, Nome: %s, Preco: %.2f\n", produtos[i].codigo, produtos[i].nome, produtos[i].preco);
    }
}

void buscarProduto() {
    char nome[50] = "";
    int i, j;
    int achou = 0;
    int numberCode = 1;

    if (totalProdutos == 0) {
        printf("Nenhum produto cadastrado.\n");
        return;
    }

    printf("Digite o nome do produto ou o codigo do produto: ");
    scanf("%49[^\n]", nome);
    limparBuffer();

    for (i = 0; nome[i] != '\0'; i++) {
        if (nome[i] < '0' || nome[i] > '9') {
            numberCode = 0;
            break;
        }
    }

    for (j = 0; j < totalProdutos; j++) {
        if (strcmp(produtos[j].nome, nome) == 0 ||
            (numberCode == 1 && nome[0] != '\0' && produtos[j].codigo == atoi(nome))) {
            printf("Produto encontrado: %s, Preco: %.2f\n", produtos[j].nome, produtos[j].preco);
            achou = 1;
            break;
        }
    }

    if (!achou) {
        printf("Produto nao encontrado.\n");
    }
}

void sair() {
    printf("Saindo...\n");
 }



