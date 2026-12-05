---
tags:
  - linguagem-c
  - variáveis
  - tipos-de-dados
  - constantes
  - atribuição
---

# Linguagem C — Aula 3.1: Variáveis, Tipos e Constantes

---

## 🧠 O que é uma Variável?

Uma **variável** é um espaço reservado na memória com um nome, usado para guardar e manipular dados durante a execução do programa.

- Antes de usar, é preciso **declarar** — avisar à máquina que ela precisa reservar aquele espaço
- Sem declaração, a máquina não sabe onde guardar o dado

---

## 📐 Sintaxe de Declaração

```c
tipo nome_da_variavel;           // declaração
tipo nome_da_variavel = valor;   // declaração + inicialização (recomendado)
```

> [!IMPORTANT]
> Sempre inicialize a variável ao declarar. Um espaço de memória não inicializado pode conter **lixo** — qualquer valor aleatório que estava ali antes.

---

## 🏷️ Regras de Nomenclatura

| Regra | Exemplos |
|---|---|
| Começa com **letra** ou **underline** `_` | `idade`, `_valor`, `nomeCompleto` |
| Pode conter letras, números e `_` | `idade2`, `nome_completo`, `x10` |
| **Não** pode começar com número | ~~`2idade`~~ |
| **Não** pode ter espaço | ~~`nome completo`~~ |
| **Não** pode ter acento ou caractere especial | ~~`ação`~~, ~~`altura!`~~ |

> [!TIP]
> Prefira nomes descritivos: `altura` é melhor que `a`. O código é lido muito mais vezes do que escrito.

---

## 📦 Tipos de Dados

| Tipo | Tamanho | Uso | Faixa de representação |
|---|---|---|---|
| `char` | 8 bits | Um caractere / vetor de texto | -127 a 127 |
| `int` | 32 bits | Números inteiros | ±2.147.483.647 |
| `float` | 32 bits | Números com casas decimais | ±3,4 × 10³⁸ |
| `double` | 64 bits | Decimais de altíssima precisão | ±1,7 × 10³⁰⁸ |

> [!NOTE]
> O `double` é usado em aplicações científicas que exigem precisão extraordinária. No dia a dia, `float` com 2–4 casas decimais é suficiente.

### Por que `char` usa `[]`?

`char` sozinho guarda **apenas 1 letra** (8 bits). Para armazenar uma palavra inteira, usa-se um **vetor de chars**:

```c
char nome[50];   // reserva espaço para até 50 caracteres
```

> [!CAUTION]
> Esquecer o `[tamanho]` no `char` é um erro clássico. Sem ele, você só consegue guardar uma letra por vez.

---

## ➕ Atribuição

**Operador:** `=`

O que está à **direita** é atribuído à variável que está à **esquerda** do operador.

**Sintaxe:**

```c
<variavel> = <informacao>;
```

```c
idade = 18;       // a variável idade passa a valer 18
altura = 1.89;    // a variável altura passa a valer 1.89
```

- Pode ser usado várias vezes ao longo do programa para **alterar** o valor da variável
- O valor anterior é simplesmente substituído

---

## 🔒 Constantes

Uma **constante** é como uma variável, mas o valor **não pode ser alterado** durante a execução.

Define-se com a diretiva `#define` — antes do `main`, sem ponto-e-vírgula:

```c
#define NOME_CONSTANTE valor
```

```c
#define PI 3.14159
#define MAX_NOME 100
#define TITULO "=== Entrada e Saida de Dados ==="
```

> [!NOTE]
> Por convenção, nomes de constantes são escritos em **MAIÚSCULAS** para diferenciar de variáveis.

Toda vez que o compilador encontra o nome da constante no código, ele **substitui automaticamente** pelo valor definido.

---

## 💻 Exemplo Prático

```c
#include <stdio.h>

#define TITULO "=== Entrada e Saida de Dados ==="

int main() {
    int   idade  = 0;
    float altura = 0.0;
    char  nome[50] = "";

    printf("%s\n\n", TITULO);

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite sua altura: ");
    scanf("%f", &altura);

    printf("Digite seu nome: ");
    scanf("%s", nome);        // char[] nao usa & no scanf

    printf("\nDados informados:\n");
    printf("  Idade : %d\n",   idade);
    printf("  Altura: %.2f\n", altura);
    printf("  Nome  : %s\n",   nome);

    return 0;
}
```

**Saída:**
```
=== Entrada e Saida de Dados ===

Digite sua idade: 18
Digite sua altura: 1.89
Digite seu nome: Pietro

Dados informados:
  Idade : 18
  Altura: 1.89
  Nome  : Pietro
```

> [!NOTE]
> No `scanf` com `char[]`, o `&` **não** é usado — o nome do vetor já representa o endereço de memória.

---

## 🗂️ Especificadores por Tipo

| Tipo | `printf` / `scanf` |
|---|---|
| `int` | `%d` |
| `float` | `%f` |
| `float` (2 casas) | `%.2f` |
| `double` | `%lf` |
| `char` (1 letra) | `%c` |
| `char[]` (texto) | `%s` |

---

## ✅ Boas Práticas

| Regra | Por quê |
|---|---|
| Inicialize variáveis ao declarar | Evita lixo de memória |
| Nomes descritivos | Código mais legível |
| Constantes em MAIÚSCULAS | Fácil de distinguir de variáveis |
| Um `scanf` por variável | Evita erros de entrada |

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| Variável | Espaço em memória com nome e tipo |
| Declaração | `tipo nome = valor;` |
| Nomenclatura | Letra/underline no início, sem espaço ou acento |
| `int` | Inteiros, 32 bits |
| `float` | Decimais, 32 bits |
| `double` | Decimais de alta precisão, 64 bits |
| `char[]` | Texto — precisa do tamanho entre `[]` |
| Atribuição `=` | Valor à direita vai para variável à esquerda |
| `#define` | Constante — valor fixo, não muda |

---

> **Próxima aula:** Operadores aritméticos (`+`, `-`, `*`, `/`), combinação com atribuição e mais exemplos práticos.
