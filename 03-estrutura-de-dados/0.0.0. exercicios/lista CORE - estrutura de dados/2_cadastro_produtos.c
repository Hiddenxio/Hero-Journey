/* ============================================================
 * EXERCICIO 2 - CADASTRO DE PRODUTOS  (vetores + struct + ordenacao)
 * ------------------------------------------------------------
 * Objetivo: armazenar uma lista de produtos com nome e preco.
 *
 * Acoes:
 *   - Criar uma struct para cada produto.
 *   - Ler os dados de 20 produtos.
 *   - Ordenar a lista alfabeticamente pelo nome.
 *   - Incrementar o preco dos produtos com valor inferior a 100.
 *
 * Compilar:  gcc 2_cadastro_produtos.c -o produtos
 * ============================================================ */

#include <stdio.h>

#define N 20

typedef struct {
    char nome[60];
    float preco;
} Produto;

/* le N produtos do teclado para o vetor */
void ler_produtos(Produto lista[], int n) {
    /* TODO: laco de 0 ate n-1 lendo nome (fgets) e preco (scanf) */
}

/* ordena o vetor por nome em ordem alfabetica (ex.: bubble sort + strcmp) */
void ordenar_por_nome(Produto lista[], int n) {
    /* TODO: comparar com strcmp(lista[j].nome, lista[j+1].nome) > 0
     *       e trocar os elementos (usar uma variavel Produto temp) */
}

/* soma 'valor' ao preco de todo produto com preco < 100 */
void reajustar_baratos(Produto lista[], int n, float valor) {
    /* TODO: percorrer e, se preco < 100, somar 'valor' */
}

void listar(Produto lista[], int n) {
    /* TODO: imprimir nome e preco de cada produto */
}

int main(void) {
    Produto lista[N];

    /* TODO: chamar ler_produtos, ordenar_por_nome,
     *       reajustar_baratos e listar para conferir o resultado */

    return 0;
}
