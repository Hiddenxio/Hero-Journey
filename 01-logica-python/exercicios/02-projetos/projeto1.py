# Projeto - Chute o número
'''
Escreva um programa que, ao iniciar gera um valor aleatório de 1 a 10 e permite que o usuário
chute um número até que o valor aleatório gerado no início do programa seja chutado corretamente.

O programa deve informar se o chute foi acima, abaixo ou igual ao valor aleatório gerado no início
do programa.

# Método 5Q's  para montar um algorítimo:

Analise criticamente o problema e descubra:
(Tente explicar este problema para você mesmo em voz alta e peça mais informações/investigue mais
até você compreender completamente o problema.)

1. Quais são os dados de entrada necessários?
2. O que devo fazer com estes dados?
3. Quais são as restrições deste problema?
4. Qual é o resultado esperado?
5. Qual é sequência de passos a ser feitas para chegar ao resultado esperado?

'''
import random

valor_aleatorio = random.randint(1,10)
acertou = False
while acertou == False:
    chute = int(input("Enter number 1 a 10:"))
    if chute > valor_aleatorio:
        print("chute maior que o valor gerado")
    elif chute < valor_aleatorio:
        print("chute menor que o valor gerado")
    elif chute == valor_aleatorio:
        acertou = True
        print("parabens você acertou")


    

