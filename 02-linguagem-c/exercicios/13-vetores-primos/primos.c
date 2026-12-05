/*
4) (Adaptado de ASCENCIO e CAMPOS, 2008)

Faça um programa que:
- carregue um vetor com nove elementos numéricos inteiros;
- calcule quais desses elementos são números primos;
- mostre os números primos encontrados e suas respectivas posições no vetor.
*/



#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {


int vet[9], i, j, cont;

for (i=0; i<9; i++) {
    printf("Digite um numero inteiro: \n");
    scanf("%d", &vet[i]);
}

for (i=0; i<9; i++) {
   cont = 0;
     for (j = 1; j<=vet[i]; j++) {
         if (vet[i] % j == 0) {
         cont++;
         }
     }

 if (cont == 2) {
     printf("%d e primo, posicao: %d.\n", vet[i], i);
     } 
 
}


system("PAUSE");

return 0;
}
