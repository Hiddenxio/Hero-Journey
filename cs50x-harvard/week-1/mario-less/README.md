# 🧱 Mario — less comfortable

> CS50x · Week 1 · **check50 10/10 · style50 1.00**

## 🎯 O que pedia

Perguntar uma altura de **1 a 8** e desenhar uma pirâmide alinhada à direita. Com altura 4:

```
   #
  ##
 ###
####
```

## 🔍 Como resolvi

Antes de codar, montei uma tabela para descobrir o padrão (altura 4):

| Linha | Espaços | `#` | Espaços + `#` |
|---|---|---|---|
| 0 | 3 | 1 | 4 |
| 1 | 2 | 2 | 4 |
| 2 | 1 | 3 | 4 |
| 3 | 0 | 4 | 4 |

A soma é sempre a altura. Daí saíram as fórmulas: **`#` = linha + 1** e **espaços = altura − (linha + 1)**.

No código, separei em duas funções: uma pede a altura e valida, a outra desenha. O desenho usa um laço para as linhas e, dentro dele, um laço para os espaços e outro para os `#`.

## 🧠 O que aprendi

- A condição do `do-while` descreve a entrada **inválida**: ele repete **enquanto** a resposta for ruim.
- A condição do `for` funciona como um porteiro: o laço roda **enquanto** ela for verdadeira.
- Laço aninhado (*nested loop*): o laço de fora anda pelas linhas, os de dentro desenham cada linha.
- Testar as **bordas** (1 e 8), porque é ali que aparece o erro de `<` no lugar de `<=`.

## 🐞 Erros que viraram aprendizado

| Erro | O que me ensinou |
|---|---|
| `'size' undeclared` | cada função só enxerga as próprias variáveis (*scope*) |
| `implicit declaration of function 'print'` | o compilador avisa quando não conhece uma função, e até sugere o nome certo |
| condição do `do-while` aceitando o que devia recusar | testar a condição numa tabela antes de confiar nela |
| `for (i = 0; i > size; ...)` | o laço nunca rodou: `0 > size` já começa falso |
