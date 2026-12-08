


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PRODUTOS 100

typedef struct {
    int codigo;
    char nome[50];
    float preco;
} Produto;

Produto produtos[MAX_PRODUTOS];

int totalProdutos = 0;

void cadastrarProduto() {
    if (totalProdutos >= MAX_PRODUTOS) {
        printf("Limite de produtos atingido.\n");
        return;
    }

    printf("Digite o codigo do produto: ");
    scanf("%d", &produtos[totalProdutos].codigo);
    fflush(stdin);
    printf("Digite o nome do produto: ");
    scanf("%49[^\n]", produtos[totalProdutos].nome);
    fflush(stdin);
    printf("Digite o preco do produto: ");
    scanf("%f", &produtos[totalProdutos].preco);
    fflush(stdin);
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
    char nome[50];
    int codigo;
    printf("Digite o codigo do produto ou o nome do produto: ");
    scanf("%d || %s", &codigo, &nome);
    fflush(stdin);
    for (int i = 0; i < totalProdutos; i++) {
        if (strcmp(produtos[i].nome, nome) == 0) {
            printf("Produto encontrado: %s, Preco: %.2f\n", produtos[i].nome, produtos[i].preco);
            return;
        }   
        else if (produtos[i].codigo == codigo) {
            printf("Produto encontrado: %s, Preco: %.2f\n", produtos[i].nome, produtos[i].preco);
            return;
        } 
        else {
            printf("Produto nao encontrado.\n");
            return;
        }
    }
}

void sair() {
    printf("Saindo...\n");
    exit(0);
}



