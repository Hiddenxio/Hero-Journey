/*
5)  Sabe-se que o quilowatt de energia custa um
milesimo do salario minimo. Faca um procedimento que receba o valor do salario
minimo e a quantidade de quilowatts consumida por uma residencia. O procedimento
deve calcular e retornar atraves de passagem de parametros por referencia:

a) o valor, em reais, de cada quilowatt;
b) o valor, em reais, a ser pago por essa residencia;
c) o valor, em reais, a ser pago com desconto de 15%.

Sabendo disso, desenvolva um algoritmo que peca para o usuario inserir o valor do
salario minimo e a quantidade de quilowatts consumida. Invoque o respectivo
procedimento e mostre, na tela, as informacoes dos itens a), b) e c).
*/



#include <stdio.h>
#include <stdlib.h>



void calculaenergia(float  salario_minimo, float qtde_kw, float *valor_kw, float *valor_total, float *valor_desconto) {

    //a
    *valor_kw = salario_minimo / 1000.0;
    //b
    *valor_total = qtde_kw * (*valor_kw);
    //c
    *valor_desconto = (*valor_total) * 0.85;

}

int main(int argc, char *argv[]) {


    float  salario_minimo, qtde_kw,  valor_kw,  valor_total,  valor_desconto;

printf("Digite o valor do salario minimo vigente: ");
scanf("%f", &salario_minimo);

printf("Digite a quantidade de quilowatts consumida: ");
scanf("%f", &qtde_kw);

calculaenergia(salario_minimo, qtde_kw, &valor_kw, &valor_total, &valor_desconto);

printf("O valor de cada quilowatt e: R$ %.2f\n", valor_kw);
printf("O valor total a ser pago e: R$ %.2f\n", valor_total);
printf("O valor total a ser pago com desconto e: R$ %.2f\n", valor_desconto);





    system ("PAUSE");

    return 0;

}