/* ============================================================
 * EXERCICIO 1 - AGENDA DE CONTATOS  (vetores + struct)
 * ------------------------------------------------------------
 * Objetivo: criar uma agenda onde cada contato tem
 *   nome, endereco, telefone e CEP.
 *
 * Acoes:
 *   - Definir uma struct para armazenar os dados de um contato.
 *   - Declarar um array (vetor) para armazenar varios contatos.
 *   - Implementar funcoes para:
 *       * adicionar contato
 *       * listar todos os contatos
 *       * buscar contato (ex.: pela letra inicial do nome)
 *
 * Compilar:  gcc 1_agenda_contatos.c -o agenda
 * Rodar:     ./agenda
 * ============================================================ */

#include <stdio.h>
#include <string.h>

#define MAX_CONTATOS 50

typedef struct {
    char nome[60];
    char endereco[100];
    char telefone[20];
    char cep[12];
} Contato;

/* adiciona um contato no vetor; retorna a nova quantidade */
int adicionar(Contato agenda[], int qtd, Contato novo) {
    if (qtd < MAX_CONTATOS) {
        agenda[qtd] = novo;
        return qtd + 1;
    }
    else {
        printf("Agenda cheia\n");
        return 0;
    } 
}

/* imprime todos os contatos do vetor */
void listar(Contato agenda[], int qtd) {
    for (int i = 0; i < qtd; i++) {
        printf("Nome: %s\n", agenda[i].nome);
        printf("Endereco: %s\n", agenda[i].endereco);
        printf("Telefone: %s\n", agenda[i].telefone);
        printf("CEP: %s\n", agenda[i].cep);
        printf("\n");
    }
}

/* imprime os contatos cujo nome comeca pela letra informada */
void buscar_por_inicial(Contato agenda[], int qtd, char inicial) {
    for (int i = 0; i < qtd; i++) {
        if (agenda[i].nome[0] == inicial)  {
            printf("Nome: %s\n", agenda[i].nome);
            printf("Endereco: %s\n", agenda[i].endereco);
            printf("Telefone: %s\n", agenda[i].telefone);
            printf("CEP: %s\n", agenda[i].cep);
            printf("\n");
        }
    }
}


