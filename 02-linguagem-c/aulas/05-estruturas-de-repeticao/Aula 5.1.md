---
tags:
  - linguagem-c
  - estrutura-de-repetição
  - laço
  - while
  - variável-de-controle
  - laço-infinito
  - teste-de-mesa
---

# Linguagem C — Aula 5.1: Estrutura de Repetição `while`

---

## 🔁 O que é um Laço de Repetição

Um **laço** (ou *loop*) faz um bloco de comandos se repetir **quantas vezes for necessário**, até que uma condição deixe de ser satisfeita. Quando isso acontece, o programa segue seu fluxo normal a partir do fim do bloco.

O `while` significa literalmente **"enquanto"**:

> **Enquanto a condição for verdadeira** → o bloco de comandos se repete.

### Como a máquina percorre

```
     ┌──────────────────────────┐
     ↓                          │
  testa condição ──VERDADEIRA──→ executa bloco ──┘
     │
   FALSA
     ↓
  continua o programa
```

> [!IMPORTANT]
> A condição é testada **antes** de cada repetição — inclusive antes da primeira. Se ela já começar falsa, o bloco **nunca executa**.

---

## 🧱 Os Três Elementos de Todo Laço

Todo `while` bem construído tem três partes. Faltando qualquer uma delas, o laço quebra.

| # | Elemento | Função | Se faltar |
|---|---|---|---|
| 1 | **Inicialização** | Dar um valor inicial conhecido à variável de controle | Lixo de memória — comportamento imprevisível |
| 2 | **Condição de parada** | Expressão lógico-relacional testada a cada volta | Sem isso não há `while` |
| 3 | **Atualização** | Mudar a variável de controle a cada repetição | **Laço infinito** — o programa trava |

> [!TIP]
> Antes de rodar qualquer laço, pergunte-se as três coisas: *"onde começa? quando para? o que muda a cada volta?"*. Se você não souber responder às três, o laço tem bug.

---

## 📐 Sintaxe

```c
while (condicao) {
    // bloco de comandos
    // repetido enquanto a condicao for verdadeira
    // aqui dentro precisa existir a ATUALIZACAO
}
```

> [!NOTE]
> A condição do `while` aceita **exatamente** o mesmo tipo de expressão do `if`: operadores relacionais (`>`, `<`, `>=`, `<=`, `==`, `!=`) e operadores lógicos (`&&`, `||`, `!`). Tudo o que você aprendeu no módulo 4 vale aqui.

---

## 💻 Exemplo Prático — Imprimir de 1 a 10

```c
#include <stdio.h>

int main() {

    int i = 1;             // linha 5  — INICIALIZACAO

    while (i <= 10) {      // linha 7  — CONDICAO DE PARADA
        printf("%d \n", i);// linha 8  — corpo do laco
        i++;               // linha 9  — ATUALIZACAO
    }                      // linha 10 — volta para testar a linha 7

    return 0;
}
```

---

## 📋 Teste de Mesa

Acompanhar o valor da variável volta a volta é a técnica que resolve praticamente todo bug de laço.

| Volta | `i` antes | `i <= 10`? | Imprime | `i` depois do `i++` |
|---|---|---|---|---|
| 1 | 1 | ✅ V | `1` | 2 |
| 2 | 2 | ✅ V | `2` | 3 |
| 3 | 3 | ✅ V | `3` | 4 |
| … | … | … | … | … |
| 9 | 9 | ✅ V | `9` | 10 |
| 10 | 10 | ✅ V | `10` | 11 |
| 11 | 11 | ❌ **F** | — | — |

Na 11ª avaliação, `11 <= 10` é falso → a condição **quebra**, o laço encerra e o programa continua depois do `}`.

**Saída:**
```
1
2
3
4
5
6
7
8
9
10
```

---

## 🔄 Mesmo Resultado, Lógicas Diferentes

O mesmo problema aceita várias soluções corretas:

| Versão | Inicialização | Condição | O que imprime |
|---|---|---|---|
| A | `i = 1` | `i <= 10` | `printf("%d", i)` |
| B | `i = 1` | `i < 11` | `printf("%d", i)` |
| C | `i = 0` | `i < 10` | `printf("%d", i + 1)` |

As três imprimem de 1 a 10. Mudam a sintaxe e o raciocínio — o resultado semântico é idêntico.

> [!TIP]
> Faça o **teste de mesa** de cada versão até enxergar por que todas funcionam. Esse exercício vale mais que decorar a sintaxe.

---

## 🐛 Os Quatro Erros Clássicos

### 1. Esquecer a inicialização

```c
int i;              // ❌ sem valor inicial
while (i <= 10) {
```

A variável contém **lixo de memória** — o valor que estava naquele espaço antes. Pode ser `0`, `10`, `1000000`, qualquer coisa.

> [!CAUTION]
> É um erro **semântico**, não sintático. Compila normalmente. Num teste real onde o lixo valia `0`, o programa imprimiu de **0 a 10** — onze números em vez de dez.
> E é **aleatório**: roda certo hoje, errado amanhã. O pior tipo de bug para diagnosticar.

### 2. Esquecer a atualização

```c
int i = 1;
while (i <= 10) {
    printf("%d \n", i);
    // ❌ faltou o i++
}
```

`i` vale `1` para sempre → `1 <= 10` é sempre verdadeiro → **laço infinito**. O programa trava e pode travar a máquina junto.

> [!WARNING]
> Se o seu programa "congelou" ao executar, o primeiro suspeito é sempre a **variável de controle que não está sendo atualizada**.

### 3. Errar a condição (off-by-one)

```c
while (i < 10)      // ❌ imprime so ate 9
```

Quando `i` chega a `10`, o teste `10 < 10` é falso e o laço encerra **antes** de imprimir o 10. Um caractere de diferença (`<` vs `<=`) muda o resultado inteiro.

### 4. Inicializar com valor errado

```c
int i = 11;
while (i <= 10) {   // ❌ 11 <= 10 ja e falso
```

A condição nasce falsa → o bloco **nunca executa**. O programa não trava, não dá erro, simplesmente não faz nada.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `while` | Repete um bloco **enquanto** a condição for verdadeira |
| Momento do teste | **Antes** de cada repetição, inclusive a primeira |
| Elemento 1 | Inicialização da variável de controle |
| Elemento 2 | Condição de parada (lógico-relacional) |
| Elemento 3 | Atualização da variável dentro do bloco |
| Sem inicialização | Lixo de memória — comportamento aleatório |
| Sem atualização | Laço infinito — programa trava |
| Condição já falsa | Bloco nunca executa |
| Teste de mesa | Ferramenta principal para depurar laços |

---

> [!IMPORTANT]
> Estruturas de repetição costumam ser o ponto onde a curva fica mais íngreme. Se ficou confuso, **releia a seção dos três elementos** e refaça os testes de mesa antes de avançar. O `while` é o laço mais intuitivo justamente para você se firmar aqui — "enquanto a condição for verdadeira, repete" é o que você deve carregar para os exercícios.

---

> **Próxima aula:** comando `do/while` — um laço parecido com o `while`, mas com uma diferença sintática que muda quando o bloco é executado pela primeira vez.
