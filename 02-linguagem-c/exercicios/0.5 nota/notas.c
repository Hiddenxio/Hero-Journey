/*
A nota final de um estudante é calculada a partir de três notas
atribuídas respectivamente a um trabalho de laboratório, a uma
avaliação semestral e a um exame final. A média das três notas
mencionadas anteriormente obedece aos pesos a seguir:

Nota                        Peso
Trabalho de laboratório     2
Avaliação semestral         3
Exame final                 5

Faça um programa que receba as três notas, calcule e mostre a
média ponderada e o conceito que segue a tabela abaixo:

Média ponderada    Conceito
8,0 ~ 10,0          A
7,0 ~ 8,0           B
6,0 ~ 7,0           C
5,0 ~ 6,0           D
0,0 ~ 5,0           E
*/



#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(int argc, char *argv[]) {
    setlocale(LC_ALL, "Portuguese");

    float trabalho, avaliação, exame, media;

    printf("Digite a nota do trabalho de laboratorio: ");
    scanf("%f", &trabalho);
    printf("Digite a nota da avaliacao semestral: ");
    scanf("%f", &avaliação);
    printf("Digite a nota do exame final: ");
    scanf("%f", &exame);

    media = (trabalho * 2 + avaliação * 3 + exame * 5) / 10;

    printf("A media ponderada eh: %.2f\n", media);


// 8,0 ~ 10,0          A
if (media >= 8.0 && media <= 10.0) {
        printf("Conceito: A\n");

        // 7,0 ~ 8,0           B
    } else if (media >= 7.0 && media < 8.0) {
        printf("Conceito: B\n");

        // 6,0 ~ 7,0           C
    } else if (media >= 6.0 && media < 7.0) {
        printf("Conceito: C\n");


        // 5,0 ~ 6,0           D
    } else if (media >= 5.0 && media < 6.0) {
        printf("Conceito: D\n");

        // 0,0 ~ 5,0           E
    } else if (media >= 0.0 && media < 5.0) {
        printf("Conceito: E\n");

        // Nota invalida
    } else {
        printf("Nota inválida.\n");
    }

    system("pause");

    return 0;
}