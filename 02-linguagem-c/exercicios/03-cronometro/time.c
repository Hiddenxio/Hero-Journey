/*
Jeremias possui um cronômetro que consegue marcar o tempo apenas em segundos.
Sabendo disso, desenvolva um algoritmo que receba o tempo cronometrado,
em segundos, e diga quantas horas, minutos e segundos se passaram a
partir do tempo cronometrado.
*/


#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) { 

int tempo, horas, minutos, segundos;

printf("Digite o tempo cronometrado em segundos:\n");
scanf("%d", &tempo);


horas = tempo / 3600;
minutos = (tempo - (horas * 3600)) / 60;
segundos = tempo - (horas * 3600) - (minutos * 60);


printf("Tempo cronometrado: %d horas, %d minutos e %d segundos\n", horas, minutos, segundos);


system("pause");

return 0;
}