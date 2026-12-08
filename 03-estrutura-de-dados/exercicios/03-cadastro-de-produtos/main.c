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
        scanf("%d", & option);
        limparBuffer();

        while (option < 1 || option > 4) {
            printf("Opcao invalida. Digite novamente: ");
            scanf("%d", & option);
            limparBuffer();
        }
        switch (option) {
            case 1:
                cadastrarProduto();
                break;
            case 2:
                listarProdutos();
                break;
            case 3:
                buscarProduto();
                break;
            case 4:
                sair();
                break;
        }
    } while (option != 4);


    system("pause");
    
    return 0;
}   
