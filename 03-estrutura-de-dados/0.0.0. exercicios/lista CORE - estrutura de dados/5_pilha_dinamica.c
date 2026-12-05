/* ============================================================
 * EXERCICIO 5 - PILHA DINAMICA (lista encadeada + alocacao dinamica)
 * ------------------------------------------------------------
 * Objetivo: entender o funcionamento de uma pilha (LIFO).
 *
 * Acoes:
 *   - Definir a estrutura de uma pilha com um ponteiro Topo.
 *   - push: empilhar (adicionar um elemento no topo).
 *   - pop:  desempilhar (remover o elemento do topo).
 *
 * Compilar:  gcc 5_pilha_dinamica.c -o pilha
 * ============================================================ */

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *prox;
} No;

typedef struct {
    No *topo;
} Pilha;

void criar(Pilha *p) {
    p->topo = NULL;
}

/* adiciona no topo */
void push(Pilha *p, int valor) {
    /* TODO: malloc de um No; novo->prox = p->topo; p->topo = novo. */
}

/* remove do topo; retorna 1 em sucesso e grava em *saida */
int pop(Pilha *p, int *saida) {
    /* TODO: se topo == NULL retornar 0; senao guardar topo,
     *       *saida = topo->valor, p->topo = topo->prox, free. */
    return 0;
}

void imprimir(Pilha *p) {
    /* TODO: percorrer do topo para baixo imprimindo os valores */
}

int main(void) {
    Pilha p;
    criar(&p);

    /* TODO: testar push, imprimir e pop */

    return 0;
}
