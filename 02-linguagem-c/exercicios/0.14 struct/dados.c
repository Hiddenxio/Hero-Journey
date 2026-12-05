/*
14) Faça um programa que seja capaz de armazenar os dados de três pessoas: nome, idade,
peso e altura. Ao final, o algoritmo deve mostrar, na tela, o nome e a idade da primeira
pessoa e o peso e altura da última pessoa.
*/



#include <stdio.h>
#include <stdlib.h>

struct t_Pessoa {
    char nome[50];
    int idade;
    float peso;
    float altura;
};


int main(int argc, char *argv[]) {

    struct t_Pessoa lista[3];
    int i;

    for (i = 0; i < 3; i++) {
    

        printf("Insira o nome da pessoa %d:\n", i );
        scanf("%49[^\n]s", &lista[i].nome);
        

        printf("Insira a idade da pessoa %d:\n", i);
        scanf("%d", &lista[i].idade);
        
        printf("Insira o peso da pessoa %d:\n", i);
        scanf("%f", &lista[i].peso);
        

        printf("Insira a altura da pessoa %d:\n", i);
        scanf("%f", &lista[i].altura);
        
         while (getchar() != '\n'); // Limpa o buffer do teclado antes de ler a string

    }

printf("nome da primeira pessoa: %s\n", lista[0].nome);
printf("idade da primeira pessoa: %d\n", lista[0].idade);
printf("peso da ultima pessoa: %.2f\n", lista[2].peso);
printf("altura da ultima pessoa: %.2f\n", lista[2].altura);

system("PAUSE");

return 0;
}