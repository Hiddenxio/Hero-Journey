

# coleções ( Listas )   

price = [10,50,12]
#         0,01,02
print(price[2]) 
print(price.index(50))


#index mostra o numero do elemento

#sintaxe basica
# nome_da_lista = [ < elemento1 >, < elemento2>, < elementoN> ]



# lista 
diversidade = [15,'joh',True] 
for diversidades in diversidade:
    print(diversidades) 


#exemplo 5 some os valores dados uma coleçao de dados 'idades' [15,29,39], imprima na tela a soma total 

'''
idades = [15,29,39]
total = 0
loop idade em idades
  total = total + idade
print total 
'''

idades = [15,29,39]
total = 0
for idade in idades:
    total = total + idade
print(total)

