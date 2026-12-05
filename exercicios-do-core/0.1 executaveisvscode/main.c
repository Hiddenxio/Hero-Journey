

/*Desenvolva um programa que leia o nome de um funcionário, seu salário, quantos anos ele trabalha na empresa 
e mostre seu novo salário, reajustado de acordo com a tabela a seguir:
	> - Até 3 anos de empresa: aumento de 3%
	> - entre 3 e 10 anos: aumento de 12.5%
	> - 10 anos ou mais: aumento de 20%*/



#include <stdio.h>
#include <stdlib.h>


int main(void) { 

    char nome[50];
    float salario;
    int anos;


    printf("Digite o nome do funcionario: ");
    scanf("%s", nome);
    printf("Digite o salario do funcionario: ");
    scanf("%f", &salario);
    printf("Digite quantos anos ele trabalha na empresa: ");
    scanf("%d", &anos);


    if (anos <= 3) {
        salario = salario + (salario * 0.03);
        printf("O novo salario do funcionario %s e: %.2f\n", nome, salario);            
    }
    else if (anos > 3 && anos < 10) {
        salario = salario + (salario * 0.125);
        printf("O novo salario do funcionario %s e:%.2f\n", nome, salario);
    }
    else {
        salario = salario + (salario * 0.20);
        printf(" o novo salario do funcionario %s e: %.2f\n", nome, salario);
    }


    system("pause");
    return 0;


}