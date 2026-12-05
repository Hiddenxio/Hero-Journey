#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "1_agenda_contatos.c"



int main(void) {
    Contato agenda[MAX_CONTATOS];
    int qtd = 0;
    int opcao = -1;
    Contato novo;   
    char iniciais[20];
    char nome[60], endereco[100], telefone[20], cep[12];


    while (opcao != 0) {
        printf("1. Adicionar contato\n");
        printf("2. Buscar contato por inicial\n");
        printf("3. Listar contatos\n");
        printf("0. Sair\n");
        scanf("%d", &opcao);
    

     switch (opcao) {
        case 1:
            printf("Digite o nome: ");
            scanf(" %[^\n]", nome);
            printf("Digite o endereco: ");
            scanf(" %[^\n]", endereco);
            printf("Digite o telefone: ");
            scanf("%s", telefone);
            printf("Digite o CEP: ");
            scanf("%s", cep);
            strcpy(novo.nome, nome);
            strcpy(novo.endereco, endereco);
            strcpy(novo.telefone, telefone);
            strcpy(novo.cep, cep);
            qtd = adicionar(agenda, qtd, novo);
            break;

        case 2:
            printf("Digite a inicial: ");
            scanf(" %s", iniciais);
            buscar_por_inicial(agenda, qtd, iniciais[0]);
            break;
        case 3:
            listar(agenda, qtd);
            break;
        case 0:
            return 0;
            break;     
        }
    }

}