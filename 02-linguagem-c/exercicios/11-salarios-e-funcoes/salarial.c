/*
 Faca um programa que receba o numero de
   horas trabalhadas por um gestor e o valor do salario minimo vigente. Crie uma funcao
   que calcule o salario a receber do gestor, seguindo as regras abaixo:

   I - a hora trabalhada vale a metade do salario minimo;
   II - o salario bruto equivale ao numero de horas trabalhadas multiplicado pelo valor da
   hora trabalhada;
   III - o imposto equivale a 3% do salario bruto;
   IV - o salario a receber equivale ao salario bruto menos o imposto.

   Crie um algoritmo que invoque a respectiva funcao e mostre o salario a receber.
*/



#include <stdio.h>
#include <stdlib.h>


float calcsalario(float horas, float salario_minimo){

float valor_hora, salario_bruto, imposto, salario_receber;
valor_hora = salario_minimo / 2.0;
salario_bruto = horas * valor_hora;
imposto = salario_bruto * 0.03;
salario_receber = salario_bruto - imposto;

return salario_receber;


}


int main(int argc, char *argv[]) {


    float horas, salario_minimo, salario_final;

    printf("Digite o numero de horas trabalhadas: ");
    scanf("%f", &horas);
    printf("Digite o valor do salario minimo vigente: ");
    scanf("%f", &salario_minimo);

    salario_final = calcsalario(horas, salario_minimo);

    printf("O salario a receber do gestor e: %.2f\n", salario_final);

  
    return 0;
}