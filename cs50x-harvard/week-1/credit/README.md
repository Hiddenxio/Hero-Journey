# 💳 Credit — validação de cartão com o algoritmo de Luhn

> CS50x · Week 1 · more comfortable · **check50 17/17 · style50 1.00**

## 🎯 O que pedia

Receber um número de cartão de crédito e responder `AMEX`, `MASTERCARD`, `VISA` ou `INVALID`, de acordo com:

| Bandeira | Dígitos | Começa com |
|---|---|---|
| AMEX | 15 | 34 ou 37 |
| MASTERCARD | 16 | 51 a 55 |
| VISA | 13 ou 16 | 4 |

Além do formato, o número precisa passar no **algoritmo de Luhn**: dobrar um dígito sim, um não (a partir do penúltimo), somar os algarismos desses produtos, somar com os outros dígitos e ver se o total termina em 0.

---

## 🗺️ O plano

Antes de escrever código, dividi o problema em 5 partes:

1. pedir o número
2. contar quantos dígitos ele tem
3. calcular o checksum de Luhn
4. descobrir os dois primeiros dígitos
5. decidir a bandeira

Cada parte de cálculo virou uma função com uma única tarefa:

| Função | Recebe | Devolve | Como funciona |
|---|---|---|---|
| `get_number` | nada | o número do cartão (`long`) | pede o número com `get_long` — um `int` não comporta 16 dígitos |
| `get_count` | o número | a quantidade de dígitos | um `while` divide o número por 10 até chegar em 0, contando as voltas |
| `get_luhn` | o número | a soma do checksum | percorre os dígitos de trás pra frente; nas voltas pares, dobra o dígito e soma os algarismos do resultado |
| `get_start` | o número | os 2 primeiros dígitos | um `while` divide por 10 enquanto o número for `>= 100` |

O `main` só junta os resultados e decide: se a soma do Luhn não termina em 0, é `INVALID`; senão, compara a quantidade de dígitos e o começo do número com as regras de cada bandeira.

---

## 🧪 Testei função por função antes de montar o `main`

Em vez de escrever tudo e torcer, criei uma função de cada vez e imprimi o resultado dela com entradas cuja resposta eu já sabia. Só passava para a próxima quando os valores batiam:

| Função | Entrada de teste | Esperado | Resultado |
|---|---|---|---|
| `get_count` | `1234` / `4003600000000014` | 4 / 16 | ✅ |
| `get_luhn` (só somando) | `1234` | 10 | ✅ |
| `get_luhn` (dobrando as pares) | `1234` | 14 | ✅ |
| `get_luhn` (completo) | `4003600000000014` | 20 | ✅ (antes deu 29 — a diferença de 9 me mostrou que faltava somar os algarismos do 12) |
| `get_start` | `4003600000000014` / `378282246310005` | 40 / 37 | ✅ |

Só depois disso escrevi a decisão final no `main` e removi os `printf` de teste.

---

## 🧠 O que aprendi

- `% 10` **pega** o último dígito; `/ 10` **arranca** o último dígito.
- `% 2 == 0` diz se um número é par: usei isso para saber quais posições dobrar.
- Somar os algarismos de um número de até 2 dígitos: último algarismo + o resto (12 → 2 + 1).
- `while` quando não sei quantas voltas vou dar; `for` quando sei.
- Passagem por valor (*pass by value*): cada função recebe uma **cópia** do número, então dividir dentro dela não estraga o original.
- `&&` tem precedência sobre `||`: sem parênteses, `13 || 16 && ...` vira outra coisa.
- *Guard clause*: tratar o caso inválido primeiro e sair, em vez de aninhar `if` dentro de `if`.
- Não precisava de `do-while` aqui: um número que não é cartão não pede uma nova pergunta, só a resposta `INVALID`.

## 🐞 Erros que viraram aprendizado

| Erro | O que me ensinou |
|---|---|
| passar para a função uma variável que só existia dentro dela | *scope*: entre os parênteses da chamada vai uma variável que existe no `main` |
| declarar o contador **dentro** do laço | ele zerava a cada volta: o que precisa lembrar entre voltas nasce antes do laço |
| `return` dentro do `while` | o `return` encerra a função na hora, na primeira volta |
| esquecer de dividir o número no laço | laço infinito: o número nunca chegava em 0 (Ctrl+C salvou) |
| `x = x / 10` parecia não fazer sentido | o `=` em C é uma **seta** (atribuição), não "igual" |
| `start = 4` no lugar de `==` | `=` guarda, `==` compara |
