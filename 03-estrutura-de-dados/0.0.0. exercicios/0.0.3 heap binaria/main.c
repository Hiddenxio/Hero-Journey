#include <stdio.h>
#include "filaPrioridade.h"

int main(void) {
    filaPrioridade fp;
    int x;

    fp.tamanho = 0;
    x = insere_fila_prioridade(&fp, "joao", 10);
    x = insere_fila_prioridade(&fp, "maria", 5);
    x = insere_fila_prioridade(&fp, "pedro", 15);
  

    printf("retorno: %d\n", x);
    printf("topo: %s %d\n", fp.dados[0].nome, fp.dados[0].prioridade);
    return 0;
}

