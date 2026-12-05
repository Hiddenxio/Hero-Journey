/*
O custo de um carro novo ao consumidor
final e o preco de fabrica somado ao percentual de lucro do distribuidor,
acrescido dos impostos aplicados ao preco de fabrica. Faca um programa que
receba o preco de fabrica de um veiculo, o percentual de lucro do distribuidor
e o percentual de impostos.

Em cada item, crie uma funcao distinta para calcular e retornar:

a) o valor correspondente ao lucro do distribuidor;
b) o valor correspondente aos impostos;
c) o preco final do veiculo.

Apos criar cada uma das funcoes, desenvolva um algoritmo que declare e invoque
cada uma das funcoes, mostrando o lucro do distribuidor, os impostos e o valor
final do veiculo.
*/



#include <stdio.h>
#include <stdlib.h>





float calcular_lucro_distribuidor(float preco_fabrica, float percentual_lucro) {
    return preco_fabrica * percentual_lucro / 100;
}

float calcular_impostos(float preco_fabrica, float percentual_impostos) {
    return preco_fabrica * percentual_impostos / 100;
}

float calcular_preco_final(float preco_fabrica, float lucro_distribuidor, float impostos) {
    return preco_fabrica + lucro_distribuidor + impostos;
}

int main(int argc, char *argv[]) {

float preco_fabrica, percentual_lucro, percentual_impostos, imp ,lucro, preco_final;

printf("Digite o preco de fabrica do veiculo: ");
scanf("%f", &preco_fabrica);

printf("Digite o percentual de lucro do distribuidor (em decimal): ");
scanf("%f", &percentual_lucro);

printf("Digite o percentual de impostos (em decimal): ");
scanf("%f", &percentual_impostos);

printf("\n");

lucro = calcular_lucro_distribuidor(preco_fabrica, percentual_lucro);
imp = calcular_impostos(preco_fabrica, percentual_impostos);
preco_final = calcular_preco_final(preco_fabrica, lucro, imp);




printf("Lucro do distribuidor: R$ %.2f\n", lucro);
printf("Impostos: R$ %.2f\n", imp);
printf("Preco final do veiculo: R$ %.2f\n", preco_final);


    system("pause");
    return 0;
}
