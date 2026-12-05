

/*faça um programa que leia o salário de um funcionário e o percentual de aumento, calcule e mostre o valor do aumento e o novo salário */




#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {


float salario, percentual, aumento, novo_salario;

printf("Digite o salario do funcionario:\n");
scanf("%f", &salario);
printf("Digite o percentual de aumento:\n");
scanf("%f", &percentual);

aumento = salario * percentual / 100;
novo_salario = salario + aumento;

printf("O valor do aumento e: %.2f\n", aumento);

printf("O novo salario e: %.2f\n", novo_salario);              

system("pause");

return 0;

}