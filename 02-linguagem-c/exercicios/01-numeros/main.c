


#include <stdio.h>
#include <stdlib.h>



int main(int argc, char *argv[]) {
    int n1, n2, n3, soma;

    printf("Digite o primeiro numero:\n");
    scanf("%d", &n1);
    printf("Digite o segundo numero:\n");
    scanf("%d", &n2);
    printf("Digite o terceiro numero:\n");
    scanf("%d", &n3);

    soma = n1 + n2 + n3;

    printf("resultado da soma: %d.", soma);

    return 0;
}
