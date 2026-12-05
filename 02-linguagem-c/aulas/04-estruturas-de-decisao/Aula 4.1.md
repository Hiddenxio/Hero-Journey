---
tags:
  - linguagem-c
  - estrutura-de-decisão
  - if
  - operadores-relacionais
  - desvio-de-fluxo
  - bloco-de-comandos
---

# Linguagem C — Aula 4.1: Estrutura de Decisão `if` e Operadores Relacionais

---

## 🔀 Do Sequencial para o Condicional

Até aqui todos os programas eram **estrutura sequencial**: começavam na primeira linha e iam até a última, sempre em linha reta, sem desvio.

A partir de agora o código passa a **tomar decisões em tempo de execução** — escolher entre executar um conjunto de instruções ou pulá-lo, dependendo da lógica.

```
Sequencial:                    Com decisão:
linha 1                        linha 1
linha 2                        linha 2
linha 3                        ├─ condição verdadeira → executa bloco
linha 4                        └─ condição falsa      → ignora bloco
                               linha seguinte
```

---

## 🎯 O Comando `if`

`if` significa **"se"** em inglês. A regra é direta:

> **Se a condição for verdadeira** → o bloco de comandos é executado
> **Se a condição for falsa** → o bloco é ignorado e o programa continua depois do `}`

### Sintaxe

```c
if (condicao) {
    // bloco de comandos
    // executado apenas se a condicao for verdadeira
}
// o programa continua a partir daqui em qualquer caso
```

> [!CAUTION]
> **O `if` não leva ponto-e-vírgula.** Ele não é uma instrução comum — é um operador que **define um novo bloco de comandos** (`{ }`).
> Se você escrever `if (m >= 7);` o `if` perde o efeito: o bloco passa a executar sempre, e o compilador **não acusa erro**.

As instruções **dentro** do bloco levam `;` normalmente. O `if` em si, não.

---

## ⚖️ Operadores Relacionais

Servem para montar a condição — são as "perguntas" que a máquina responde com verdadeiro ou falso.

| Matemática | Linguagem C | Significado | Exemplo |
|---|---|---|---|
| `>` | `>` | Maior que | `if (a > b)` |
| `≥` | `>=` | Maior ou igual a | `if (m >= 7)` |
| `<` | `<` | Menor que | `if (a < b)` |
| `≤` | `<=` | Menor ou igual a | `if (idade <= 17)` |
| `=` | `==` | **Igual a** | `if (a == b)` |
| `≠` | `!=` | Diferente de | `if (a != b)` |

> [!IMPORTANT]
> **`=` é atribuição. `==` é comparação.**
> Dentro de um `if` sempre se usa **dois iguais**. Com um só, a máquina faz uma **atribuição** dentro dos parênteses — compila normalmente, gera o executável e o programa roda com comportamento errado.
> Sintaticamente correto, semanticamente quebrado — o pior tipo de bug.

> [!NOTE]
> A exclamação `!` em C sempre carrega a ideia de **negação / inversão da lógica**.
> `!=` = "não igual" = diferente. Esse padrão volta nos operadores lógicos da próxima aula.

---

## 💻 Exemplo Prático — Aprovação do Aluno

**Regra:** o aluno está aprovado se a média for **maior ou igual a 7**.

```c
#include <stdio.h>

int main() {
    float m;                          // linha 5 — declaracao da variavel

    printf("Insira a nota do aluno: \n");   // linha 7
    scanf("%f", &m);                      // linha 8

    if (m >= 7) {                         // linha 10 — a condicao
        printf("Aprovado(a)! \n"); // linha 11
    }                                     // linha 12

    return 0;                             // linha 13
}
```

### Como a máquina executa

| Linha | O que acontece |
|---|---|
| 5 | Reserva o espaço de memória `m` (tipo `float`) |
| 7 | Exibe a mensagem para o usuário |
| 8 | Pausa e espera o valor digitado |
| 10 | **Testa** se `m >= 7` |
| 11 | Executa **só se** a linha 10 for verdadeira |
| 13 | Continua daqui em **qualquer** caso |

---

## 🧪 Testando as Três Hipóteses

**Teste 1 — nota igual ao limite:**
```
Insira a nota do aluno: 7
Aprovado ou Aprovada
```
`7 >= 7` → verdadeiro (o `>=` inclui o próprio 7) → bloco executado.

**Teste 2 — nota acima do limite:**
```
Insira a nota do aluno: 10
Aprovado ou Aprovada
```
`10 >= 7` → verdadeiro → bloco executado.

**Teste 3 — nota abaixo do limite:**
```
Insira a nota do aluno: 5
```
`5 >= 7` → **falso** → linha 11 ignorada, linha 12 pulada, execução segue na linha 13.
O programa **encerra sem imprimir nada** — o `if` sozinho não tem plano B.

> [!TIP]
> Esse "encerra sem dizer nada" é justamente o que o `else` resolve. Por enquanto, entenda que um `if` isolado só trata **um** dos caminhos.

---

## 🐛 Erros Comuns

> [!WARNING]
> **1. Usar `=` no lugar de `==`** — não gera erro de compilação. O programa roda errado e você não encontra o motivo.
> **2. Colocar `;` depois do `if`** — mata a condição. O bloco passa a executar sempre.
> **3. Esquecer de declarar a variável** — toda variável precisa ser declarada **antes** de qualquer linha que a utilize.
> **4. Esquecer o `&` no `scanf`** — compila, mas falha em tempo de execução.

> [!TIP]
> Continue alimentando sua **lista de erros**. Esses quatro acima são candidatos garantidos a aparecer no seu código. Quem já viu o erro antes resolve em segundos.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `if` | Executa um bloco **só se** a condição for verdadeira |
| Condição falsa | Bloco é ignorado; código segue após o `}` |
| `if` e `;` | O `if` **não** leva ponto-e-vírgula |
| `{ }` | O `if` define um novo bloco de comandos |
| `>` `<` | Maior que / menor que |
| `>=` `<=` | Maior ou igual / menor ou igual |
| `==` | Comparação de igualdade — **dois** iguais |
| `!=` | Diferente de |
| `=` vs `==` | Atribuição vs comparação — erro semântico clássico |

---

> **Próxima aula:** `if` combinado com **operadores lógicos** — conjunção (`&&`), disjunção (`||`) e negação (`!`) — para montar condições mais complexas.
