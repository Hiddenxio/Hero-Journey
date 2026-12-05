#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "filaPrioridade.h"

void promove(filaPrioridade *fp, int filho) {
    elemento temp;
    int pai;

    while (filho > 0) {
        pai = (filho - 1) / 2;
        if (fp->dados[pai].prioridade >= fp->dados[filho].prioridade)
            break;

        temp = fp->dados[filho];
        fp->dados[filho] = fp->dados[pai];
        fp->dados[pai] = temp;

        filho = pai;
    }
}

int insere_fila_prioridade(filaPrioridade *fp, char *nome, int prioridade) {
    if (fp == NULL)
        return 0;
    if (fp->tamanho >= MAX_FILA)
        return 0;

    strcpy(fp->dados[fp->tamanho].nome, nome);
    fp->dados[fp->tamanho].prioridade = prioridade;
    promove(fp, fp->tamanho);
    fp->tamanho++;
    return 1;
}
