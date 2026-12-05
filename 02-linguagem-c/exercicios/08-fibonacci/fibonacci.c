

/*faça um programa que mostre os oito primeiros termos da sequência de Fibonacci*/


#include <stdio.h>
#include <stdlib.h>

int main(void) {

    int i, n1 = 0, n2 = 1, nextTerm;

    printf("Fibonacci Sequence: ");
    for (i = 3; i <= 8; ++i) {
        printf("%d, ", n1);
        nextTerm = n1 + n2;
        n1 = n2;
        n2 = nextTerm;
    }
    printf("\n");

    system("pause");

    return 0;
}
