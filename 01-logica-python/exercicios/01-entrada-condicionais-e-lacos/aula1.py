





#caso 1 : 
#escreva um programa que retorne o valor hora hora  de um funcionario com base no seu salario mensal e horas trabalhadas por mês. 

'''
input salario_mensal
input horas_trabalhadas_por_mes 
print valor_hora
'''
#Transformando o pseudocódigo em código python

salario_mensal = input('qual é o seu salario mensal? ')
horas_mes = input('quantas horas trabalhadas? ')
valor_hora = float(salario_mensal) / float(horas_mes)
print(valor_hora)

