

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CadProducts.h"

int main() {
    int option;
    do {
        printf("1. Cadastrar Produto\n");
        printf("2. Listar Produtos\n");
        printf("3. Buscar Produto\n");
        printf("4. Sair\n");
        scanf("%d", & option);}

        switch (option) {
            case 1:
                cadastrarProduto();
                break;
            case 2:
                listarProdutos();
                break;
            case 3:
                printf("Saindo...\n");
                break;
        }
    } while (option != 3);
    return 0;
}   



