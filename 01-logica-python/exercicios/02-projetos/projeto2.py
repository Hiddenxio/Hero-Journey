'''
Projeto - Medidor de Velocidade

Levando em consideração a velocidade máxima permitida de 80km em uma
determinada rua. Crie um programa que recebe do usuário um valor que
representa a velocidade e com base nessa velocidade diga se ela tomou uma multa
leve, grave ou gravíssima. Levando em consideração que se a pessoa estiver
abaixo da velocidade máxima seu programa deve exibir "não houve multa", caso
esteja até 10km acima, deve exibir: "levou multa leve", caso esteja eentre 11
a 20km acima da velocidade máxima, exibir: "levou multa grave", e caso esteja
acima de 20km acima da velocidade máxima, exiba: "levou multa gravíssima"

Analise criticamente o problema e descubra:
(Tente explicar este problema para você mesmo em voz alta e peça mais
informações/investigue mais até você compreender completamente o problema.)

1. Quais são os dados de entrada necessários?
qual foi a velocidade do veiculo?

2. O que devo fazer com estes dados?
velocidade <= 80km/h = print("não houve multa")
velocidade >= 81km/h até 90km/h = print("levou multa leve")
velocidade >= 91km/h até 100km/h = print("levou multa grave")
velocidade >= 101km/h = print("levou multa gravíssima")

3. Quais são as restrições deste problema?
A velocidade maxima é de 80km/h.

4. Qual é o resultado esperado?
exiber o resultado ao nivel da multa do usuario.

5. Qual é sequência de passos a ser feitas para chegar ao resultado esperado?
velocidade_max = 80
if velocidade <= velocidade_max:
    print("não houve multa")
elif velocidade <= velocidade_max + 10:    
    print("levou multa leve")
elif velocidade <= velocidade_max + 20:
    print("levou multa grave")
else:
    print("levou multa gravíssima")

'''



velocidade = int(input('Qual foi a velocidade do veiculo?'))
velocidade_max = 80
if velocidade <= velocidade_max:
    print("não houve multa")
elif velocidade > velocidade_max and velocidade <= velocidade_max + 10:
    print("levou multa leve")
elif velocidade >= velocidade_max + 10 and velocidade <= velocidade_max + 20:
    print("levou multa grave")
elif velocidade > velocidade_max + 20:
    print("levou multa gravíssima")
    

