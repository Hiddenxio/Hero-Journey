#define MAX_FILA 100

typedef struct {
    char nome[50];
    int prioridade;
} elemento;

typedef struct {
    elemento dados[MAX_FILA];
    int tamanho;
} filaPrioridade;

int insere_fila_prioridade(filaPrioridade *fp, char *nome, int prioridade);
