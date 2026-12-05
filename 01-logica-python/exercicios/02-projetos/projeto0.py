




# Crie um programa que recebe um número e imprime o fatorial
# daquele número

'''
 Método 5Q's  para montar um algorítimo:
 Analise criticamente o problema e descubra:

 (Tente explicar este problema para você mesmo em voz alta e
 peça mais informações/investigue mais até você compreender
 completamente o problema.)
'''


'''
 1. Quais são os dados de entrada necessários?
 numero
 2. O que devo fazer com estes dados?
 calcular seu factorial

 3. Quais são as restrições deste problema?
 numero deve ser inteiro e não negativo

 4. Qual é o resultado esperado?
 exibir o resultado do calculo

 5. Qual é sequência de passos a ser feitas para chegar ao
    resultado esperado?

    input numero
    if numero >= 0:
    if numero = int
    fatorial = 1 
    loop de 1 a numero 
      fatoial * numero
      print(fatorial)
'''

number = int(input("Enter number:"))
if number > 0:
    fatorial = 1
    for item in range(1,number + 1):
        fatorial = fatorial * item
        print(fatorial)
        
        




