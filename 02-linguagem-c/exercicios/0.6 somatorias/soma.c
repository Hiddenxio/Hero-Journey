
/* Programa para calcular a soma dos números de 1 a 10 */

#include <stdio.h>  
#include <stdlib.h>
#include <locale.h>


int main(int argc, char *argv[]) {
setlocale(LC_ALL, "Portuguese");


int soma, i;

soma = 0;
for (i = 1; i <= 10; i++) {
    soma += i;
}

printf("A soma dos numeros de 1 a 10 e: %d\n", soma);



system("pause");

    return 0;
}