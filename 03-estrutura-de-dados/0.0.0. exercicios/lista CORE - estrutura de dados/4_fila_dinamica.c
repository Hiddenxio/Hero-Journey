/* ============================================================
 * EXERCICIO 4 - FILA DINAMICA (lista encadeada + alocacao dinamica)
 * ------------------------------------------------------------
 * Objetivo: implementar as operacoes basicas de uma fila (FIFO).
 *
 * Acoes:
 *   - Criar a struct de um No (valor + ponteiro para o proximo).
 *   - push: inserir um novo no no FINAL da fila.
 *   - pop:  remover o PRIMEIRO elemento da fila.
 *   - buscar: encontrar um valor na fila.
 *   - imprimir: mostrar todos os elementos.
 *
 * Lembre: malloc para criar no, free ao remover.
 * Compilar:  gcc 4_fila_dinamica.c -o fila
 * ============================================================ */

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *prox;
} No;

/* a fila guarda ponteiro para o inicio e para o fim */
typedef struct {
    No *inicio;
    No *fim;
} Fila;

void criar(Fila *f) {
    f->inicio = NULL;
    f->fim = NULL;
}

/* insere no final */
void push(Fila *f, int valor) {
    /* TODO: malloc de um No, preencher valor e prox=NULL;
     *       se a fila estiver vazia, inicio = fim = novo;
     *       senao, f->fim->prox = novo e f->fim = novo. */
}

/* remove do inicio; retorna 1 em sucesso e grava em *saida */
int pop(Fila *f, int *saida) {
    /* TODO: se vazia retornar 0; senao guardar o inicio,
     *       avancar f->inicio, free no antigo, ajustar fim se esvaziou. */
    return 0;
}

/* retorna 1 se 'valor' estiver na fila, senao 0 */
int buscar(Fila *f, int valor) {
    /* TODO: percorrer do inicio ao fim comparando valores */
    return 0;
}

void imprimir(Fila *f) {
    /* TODO: percorrer e imprimir cada valor (inicio -> fim) */
}

int main(void) {
    Fila f;
    criar(&f);

    /* TODO: testar push varias vezes, imprimir, buscar e pop */

    return 0;
}
