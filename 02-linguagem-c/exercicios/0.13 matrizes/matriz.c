/*
11) Desenvolva um algoritmo que preencha uma matriz numérico de dimensões 3x3. Após
preencher todo a matriz, o usuário deve inserir uma chave de busca X. Caso exista algum
número igual a X, dentro da matriz, o algoritmo deve mostrar, na tela, os índices da linha
e da coluna da posição na qual X foi encontrado pela primeira vez. Caso
contrário, o algoritmo deve se encerrar com uma única mensagem, dizendo "Chave não
encontrada.".
*/



#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {

     int mat[3][3];
     int i, j, x, linha, coluna, achou = 0;


    for (i = 0; i < 3; i++) {
         for (j = 0; j < 3; j++) {
         printf("insira o elemento da linha %d, coluna %d:\n ", i, j);
          scanf("%d", &mat[i][j]);
        }
    }

    printf("insira a chave de busca:\n");
    scanf("%d", &x);

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (mat[i][j] == x) {
                // Se a chave for encontrada, imprime os índices e encerra o programa
                achou = 1;
                linha = i;
                coluna = j;
                break;
            }
        }
        if (achou == 1) {
            break;
        }        
    }
    
    if (achou == 1) {
        printf("A Chave %d foi encontrada na linha %d, coluna %d\n", x, linha, coluna);
    } 
    else {
        printf("Chave %d nao encontrada.\n", x);
    }

    system("PAUSE");

    return 0;

   
}