


#include <stdio.h>
#include <stdlib.h>
#include "ListaDinEncadDupla.h"

struct elemento
{
    struct elemento *ant;
    struct aluno *dados;
    struct elemento *prox;
};

typedef struct elemento Elem;

Lista* cria_lista() {
    Lista *li = (Lista*)malloc(sizeof(Lista));
    if(li != NULL) {
        *li = NULL;
    }
    return li;
}