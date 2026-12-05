---
tags:
  - linguagem-c
  - estrutura-de-repetição
  - laço
  - for
  - variável-de-controle
  - vetores
---

# Linguagem C — Aula 5.3: Estrutura de Repetição `for`

---

## 🔄 O `for` é um `while` Compactado

O `for` é o terceiro laço de repetição da linguagem C. Ele **não faz nada que o `while` não faça** — e vice-versa.

> [!IMPORTANT]
> Em C, tudo o que você resolve com `while` você resolve com `for`, e tudo o que resolve com `for` você resolve com `while`.
> **A diferença é sintática**, não de capacidade.

Como todo laço, ele tem os **mesmos três elementos**:

1. **Inicialização** de uma ou mais variáveis de controle
2. **Condição** lógico-relacional sobre essa(s) variável(is)
3. **Atualização** — incremento ou decremento da(s) variável(is)

> [!CAUTION]
> Se a atualização não for feita corretamente, acontece uma de duas coisas:
> - o laço **nunca executa**, ou
> - o laço entra em **loop infinito** e a máquina trava.
>
> Anote isso na sua lista de erros possíveis: **erros de laço quase nunca são sintáticos**. O compilador não reclama. Você só descobre **debugando passo a passo** (o `next line` da IDE, visto na Aula 2) e observando o que acontece na lógica.

---

## 📐 Sintaxe — Onde Cada Elemento Mora

A diferença real entre `while` e `for` é **a posição** dos três elementos:

| Elemento | `while` | `for` |
|---|---|---|
| Inicialização | **Fora** do laço, antes dele | **Dentro** dos parênteses |
| Condição | Dentro dos parênteses | Dentro dos parênteses (meio) |
| Atualização | Dentro do bloco de comandos | **Dentro** dos parênteses (fim) |

```c
for (inicializacao; condicao; atualizacao) {
    // bloco de comandos
    // condicionado a condicao ser verdadeira
}
```

Os três campos ficam separados por **ponto-e-vírgula**, todos na mesma linha, dentro dos parênteses.

> [!NOTE]
> É por isso que o `for` costuma ser chamado de a estrutura mais elegante das três: ele reúne inicialização, condição e atualização em **uma única linha visível**. Você bate o olho e sabe onde o laço começa, onde para e como anda.

---

## ⚙️ Como a Máquina Percorre o `for`

```
inicializacao  ← executada UMA UNICA VEZ, na primeira passagem
      ↓
  ┌───────────────┐
  ↓               │
testa condicao    │
  │               │
VERDADEIRA        │
  ↓               │
executa bloco     │
  ↓               │
atualizacao ──────┘
  │
(condicao FALSA)
  ↓
continua o programa
```

Passo a passo:

1. **Só na primeira vez**, a inicialização é executada.
2. A condição é testada — isso acontece **em todas as voltas**, inclusive na primeira.
3. Se **verdadeira** → executa o bloco de comandos.
4. Ao terminar o bloco, a **atualização** é executada.
5. Volta ao passo 2.
6. Quando a condição for **falsa** → ignora o bloco e segue o programa a partir do fechamento das chaves.

> [!IMPORTANT]
> A ordem é: **testa → executa → atualiza → testa → executa → atualiza…**
> A atualização acontece **depois** do bloco e **antes** do próximo teste. Nunca antes da primeira execução.

---

## 💻 Exemplo Prático — Imprimir de 1 a 10

O mesmo problema das duas aulas anteriores, agora com `for`:

```c
#include <stdio.h>

int main() {

    int i;                              // linha 5

    for (i = 1; i <= 10; i++) {         // linha 7 — os tres elementos juntos
        printf("%d \n", i);             // linha 8 — corpo do laco
    }                                   // linha 9

    return 0;                           // linha 10
}
```

> [!NOTE]
> Repare que **não foi preciso inicializar `i` fora do laço**. A inicialização (`i = 1`) acontece dentro dos parênteses, na primeira vez que a máquina executa a linha 7.

### Teste de mesa

| Volta | `i` no teste | `i <= 10`? | Imprime | `i` depois do `i++` |
|---|---|---|---|---|
| 1 | 1 | ✅ V | `1` | 2 |
| 2 | 2 | ✅ V | `2` | 3 |
| 3 | 3 | ✅ V | `3` | 4 |
| … | … | … | … | … |
| 9 | 9 | ✅ V | `9` | 10 |
| 10 | 10 | ✅ V | `10` | 11 |
| 11 | 11 | ❌ **F** | *(nada)* | — |

Na 11ª verificação, `11 <= 10` é **falso**. A condição da linha 7 é quebrada, o bloco da linha 8 é ignorado e a execução continua a partir da linha 10.

**Saída:** números de 1 a 10, um por linha — idêntica à do `while` e à do `do/while`.

---

## 🔢 A Convenção do Zero — Preparando para Vetores

Existe um padrão de `for` que você vai ver o tempo inteiro daqui para frente:

```c
for (i = 0; i < 10; i++) {
    // trabalha com o vetor
}
```

Por que começar em **zero** e usar **`<`** em vez de `<=`?

| Detalhe | Motivo |
|---|---|
| `i = 0` | Vetores em C começam na **posição 0**, não na 1 |
| `i < 10` | Um vetor de tamanho 10 tem posições **0 a 9** — `i < 10` cobre exatamente essas |

```c
for (i = 0; i < 10; i++) {
    printf("%d \n", i);
}
```

**Saída:** `0` até `9` — dez números, mesma quantidade de antes, faixa diferente.

> [!TIP]
> Não se preocupe com vetores agora. Guarde só isto: **em C, quando se trabalha com estrutura de repetição sobre vetores, a variável de controle começa em zero.** Esse `for` vai virar rotina nas próximas aulas.

---

## ⚠️ Coerência entre Condição e Atualização

> [!WARNING]
> A condição e a atualização precisam ser **coerentes entre si**. Se a variável anda para um lado e a condição espera o outro, o laço:
> - **nunca executa** (condição já nasce falsa), ou
> - **executa indefinidamente** (a condição nunca fica falsa).

Exemplos do que quebra:

| Código | Problema |
|---|---|
| `for (i = 1; i <= 10; i--)` | `i` **diminui** enquanto a condição espera crescimento → loop infinito |
| `for (i = 11; i <= 10; i++)` | Condição já nasce **falsa** → o bloco nunca roda |
| `for (i = 1; i <= 10; )` | Sem atualização → `i` fica em 1 para sempre → loop infinito |

---

## 🆚 As Três Estruturas — Comparativo

| | `while` | `do/while` | `for` |
|---|---|---|---|
| Condição testada | Antes do bloco | **Depois** do bloco | Antes do bloco |
| Execuções mínimas | 0 | **1** | 0 |
| Inicialização | Fora do laço | Fora do laço | **Nos parênteses** |
| Atualização | Dentro do bloco | Dentro do bloco | **Nos parênteses** |
| Leva `;` no fim | ❌ | ✅ | ❌ |
| Melhor uso | Repetições por condição | Validação de entrada, menus | **Contagem conhecida, vetores** |

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `for` | Laço com inicialização, condição e atualização **na mesma linha** |
| Equivalência | Tudo que faz com `for` faz com `while` — a diferença é sintática |
| Inicialização | Executada **uma única vez**, na primeira passagem |
| Ordem de execução | testa → executa → atualiza → testa → … |
| Fim do laço | Condição falsa → ignora o bloco e segue após as chaves |
| Convenção de vetores | `for (i = 0; i < N; i++)` — começa em **zero** |
| Armadilha | Condição e atualização incoerentes → laço infinito ou laço morto |
| Erro invisível | Erro de laço **não é sintático** — o compilador não pega. Debugue passo a passo |

---

> **Próxima aula:** comandos `break` e `continue` dentro de estruturas de repetição. O `break` já apareceu no `switch/case` (Aula 4) — agora ele volta em outro contexto, junto com o `continue`.
