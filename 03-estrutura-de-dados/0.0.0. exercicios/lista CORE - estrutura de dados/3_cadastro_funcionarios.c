/* ============================================================
 * EXERCICIO 3 - CADASTRO DE FUNCIONARIOS  (struct com varios campos)
 * ------------------------------------------------------------
 * Objetivo: armazenar dados detalhados de funcionarios.
 *
 * Acoes:
 *   - Definir uma struct com os campos:
 *       Nome, Idade, Sexo, CPF, Data de Nascimento,
 *       Codigo do Setor, Cargo e Salario.
 *   - Ler e armazenar 5 funcionarios em um vetor.
 *   - Encontrar:
 *       * o funcionario mais velho
 *       * os do sexo masculino
 *       * os com salario acima de 1000
 *
 * Compilar:  gcc 3_cadastro_funcionarios.c -o funcionarios
 * ============================================================ */

#include <stdio.h>
#include <string.h>

#define N 5

typedef struct {
    char nome[60];
    int  idade;
    char sexo;            /* 'M' ou 'F' */
    char cpf[15];
    char data_nasc[11];   /* dd/mm/aaaa */
    int  codigo_setor;
    char cargo[40];
    float salario;
} Funcionario;

void ler_funcionarios(Funcionario f[], int n) {
    /* TODO: ler os n funcionarios do teclado */
}

/* retorna o indice do funcionario mais velho (maior idade) */
int indice_mais_velho(Funcionario f[], int n) {
    /* TODO: guardar o indice do maior idade e retornar */
    return 0;
}

void listar_masculinos(Funcionario f[], int n) {
    /* TODO: imprimir quem tem sexo == 'M' */
}

void listar_salario_acima_de(Funcionario f[], int n, float limite) {
    /* TODO: imprimir quem tem salario > limite */
}

int main(void) {
    Funcionario f[N];

    /* TODO: ler, mostrar o mais velho, os masculinos
     *       e os com salario > 1000 */

    return 0;
}
