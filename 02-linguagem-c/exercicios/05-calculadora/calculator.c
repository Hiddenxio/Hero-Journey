/*
Desenvolva um algoritmo que simule uma calculadora. Você deve dar a opção
de o usuário escolher entre: 1- Somar; 2- Subtrair; 3- Multiplicar; 4- Dividir.
O usuário só conseguirá processar dois números inteiros por vez.
*/


#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {

   int op;
   float num1, num2, resultado, exit;

   while (1) {  

    printf("digite 1 para somar:\n");
    printf("digite 2 para subtrair:\n");
    printf("digite 3 para multiplicar:\n");
    printf("digite 4 para dividir:\n");
    printf("digite 0 para sair:\n");
    scanf("%d", &op);

    if (op == 0) {
        break;
    }

    printf("Digite o primeiro numero:\n");
    scanf("%f", &num1);

printf("Digite o segundo numero:\n");
scanf("%f", &num2);

if (op == 1) {
    resultado = num1 + num2;
    printf("O resultado da soma e: %.2f\n", resultado);
} else if (op == 2) {
    resultado = num1 - num2;
    printf("O resultado da subtracao e: %.2f\n", resultado);
} else if (op == 3) {
    resultado = num1 * num2;
    printf("O resultado da multiplicacao e: %.2f\n", resultado);
} else if (op == 4) {
    if (num2 == 0) {
        printf("Erro: Divisao por zero nao e permitida.\n");
    } else {
        resultado = num1 / num2;
        printf("O resultado da divisao e: %.2f\n", resultado);
    }   
}


printf("Deseja realizar outra operacao? (9 para sim, 0 para nao):\n");
scanf("%f", &exit);

if (exit == 0) {
    break;
} else if (exit != 9) {
    printf("Opcao invalida. Encerrando o programa.\n"); 
    break;
   }

   }

system("pause");

    return 0;
}