
/*
Faça um programa que receba dois números e mostre o maior deles.
Caso eles sejam iguais, deve-se mostrar a mensagem "Os números são iguais".
*/

#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {

    int num1, num2;

    printf("Digite o primeiro numero:\n");
    scanf("%d", &num1);

    printf("Digite o segundo número:\n");
    scanf("%d", &num2);

    if (num1 > num2) {
        printf("O maior número é: %d\n", num1);
    } else if (num2 > num1) {
        printf("O maior número é: %d\n", num2);
    } else {
        printf("Os números são iguais.\n");
    }


    system("pause");

    return 0;

}   


