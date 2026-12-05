---
tags:
  - linguagem-c
  - operadores-aritméticos
  - atribuição
  - incremento
  - decremento
---

# Linguagem C — Aula 3.2: Operadores Aritméticos e Atribuição Composta

---

## ➗ Operadores Aritméticos

| Operador | Operação | Exemplo | Resultado |
|---|---|---|---|
| `+` | Soma | `a + b` | soma de a e b |
| `-` | Subtração | `a - b` | diferença de a e b |
| `*` | Multiplicação | `a * b` | produto de a e b |
| `/` | Divisão | `a / b` | quociente de a e b |
| `%` | Resto da divisão inteira | `a % b` | resto de a ÷ b |

> [!CAUTION]
> Multiplicação **não** é `x` nem `.` — é o asterisco `*`. Divisão é `/`, nunca `÷`.

> [!NOTE]
> O operador `%` retorna o **resto** de uma divisão inteira. Ex: `10 % 3` retorna `1` (10 ÷ 3 = 3, sobra 1).

---

## 📊 Precedência de Operadores

A mesma regra da matemática se aplica em C:

| Prioridade | Operadores | Observação |
|---|---|---|
| 1ª (maior) | `( )` | Parênteses sempre primeiro |
| 2ª | `*` `/` `%` | Multiplicação, divisão e resto |
| 3ª (menor) | `+` `-` | Soma e subtração |

```c
resultado = 2 + 3 * 4;    // resultado = 14  (3*4 primeiro, depois +2)
resultado = (2 + 3) * 4;  // resultado = 20  (parênteses primeiro)
```

> [!TIP]
> Na dúvida, use parênteses. Deixa o código mais claro e elimina ambiguidade.

---

## 💻 Exemplo Prático — Operações Básicas

```c
#include <stdio.h>

int main() {
    int a, b, soma, subtr, multi, divs;

    printf("Digite o primeiro valor: ");
    scanf("%d", &a);

    printf("Digite o segundo valor: ");
    scanf("%d", &b);

    soma  = a + b;
    subtr = a - b;
    multi = a * b;
    divs  = a / b;

    printf("\nSoma:           %d\n", soma);
    printf("Subtracao:      %d\n", subtr);
    printf("Multiplicacao:  %d\n", multi);
    printf("Divisao:        %d\n", divs);

    return 0;
}
```

**Saída (com a = 10, b = 5):**
```
Digite o primeiro valor: 10
Digite o segundo valor: 5

Soma:           15
Subtracao:      5
Multiplicacao:  50
Divisao:        2
```

> [!NOTE]
> As linhas `soma = a + b` etc. apenas **armazenam** o resultado em memória. Nada aparece na tela até o `printf`.

---

## 🔁 Operadores de Atribuição Composta

Combinam uma operação aritmética com a atribuição à própria variável.

### Incremento e Decremento por 1

| Operador | Equivale a | Descrição |
|---|---|---|
| `dado++` | `dado = dado + 1` | Incrementa em 1 unidade |
| `dado--` | `dado = dado - 1` | Decrementa em 1 unidade |

### Incremento e Decremento genérico

| Operador | Equivale a | Descrição |
|---|---|---|
| `dado += N` | `dado = dado + N` | Incrementa em N unidades |
| `dado -= N` | `dado = dado - N` | Decrementa em N unidades |
| `dado *= N` | `dado = dado * N` | Multiplica pelo próprio valor |
| `dado /= N` | `dado = dado / N` | Divide pelo próprio valor |

---

## 💻 Exemplo Prático — Atribuição Composta

```c
#include <stdio.h>

int main() {
    int dado = 10;

    printf("Antes do incremento:   %d\n", dado);  // 10

    dado++;
    printf("Depois de dado++:      %d\n", dado);  // 11

    dado--;
    printf("Depois de dado--:      %d\n", dado);  // 10

    dado += 3;
    printf("Depois de dado += 3:   %d\n", dado);  // 13

    dado -= 2;
    printf("Depois de dado -= 2:   %d\n", dado);  // 11

    dado *= 10;
    printf("Depois de dado *= 10:  %d\n", dado);  // 110

    return 0;
}
```

**Saída:**
```
Antes do incremento:   10
Depois de dado++:      11
Depois de dado--:      10
Depois de dado += 3:   13
Depois de dado -= 2:   11
Depois de dado *= 10:  110
```

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `+` `-` `*` `/` | Operadores aritméticos básicos |
| `%` | Resto da divisão inteira |
| Precedência | `()` → `* / %` → `+ -` |
| `++` / `--` | Incrementa / decrementa em 1 |
| `+=` / `-=` | Incrementa / decrementa em N |
| `*=` / `/=` | Multiplica / divide e salva na própria variável |

---

> **Próxima aula:** Desvio de fluxo com `if` e operadores relacionais — garanta que você domina variáveis, `printf` e `scanf` antes de avançar.
