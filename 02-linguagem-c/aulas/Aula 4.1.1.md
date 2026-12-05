---
tags:
  - linguagem-c
  - estrutura-de-decisão
  - if
  - operadores-lógicos
  - conjunção
  - disjunção
  - negação
  - expressão-lógica
---

# Linguagem C — Aula 4.1.1: `if` com Operadores Lógicos

---

## 🔗 Por que combinar condições?

Na aula anterior cada `if` testava **uma única comparação** (`m >= 7`). Mas a vida real pede condições compostas: *"a nota está entre 4 e 7"*, *"o cliente é maior de idade **e** tem renda comprovada"*.

Para isso existem os **operadores lógicos** — eles **conectam expressões relacionais** dentro de um mesmo `if`.

> [!NOTE]
> Isso não é exclusivo do C. Conjunção, disjunção e negação existem em **toda** linguagem de programação. É lógica de programação pura — você leva isso para Python, Java, JavaScript, o que for.

---

## 🧩 Os Três Operadores Lógicos

| Operador | Nome      | Símbolo em C | Operandos   |
| -------- | --------- | ------------ | ----------- |
| E        | Conjunção | `&&`         | 2 (binário) |
| OU       | Disjunção | ' \|\| '     | 2 (binário) |
| NÃO      | Negação   | `!`          | 1 (unário)  |

---

## ➕ Conjunção — `&&` (E lógico)

> **Só é verdadeiro quando TODOS os operandos são verdadeiros.**

**Analogia — fazer um bolo:** preciso de **ovos E farinha**.
Só farinha? Não dá bolo. Só ovos? Vira omelete. Preciso das **duas** coisas ao mesmo tempo.

### Tabela verdade

| A | B | `A && B` |
|---|---|---|
| V | V | **V** |
| V | F | F |
| F | V | F |
| F | F | F |

```c
if (idade >= 18 && possuiCNH == 1) {
    printf("Pode dirigir\n");
}
```

> [!TIP]
> Regra prática do `&&`: **basta uma condição falsa para tudo virar falso.**

---

## ➗ Disjunção — `||` (OU lógico)

> **É verdadeiro quando PELO MENOS UM dos operandos é verdadeiro.**

**Analogia — matar a sede:** tomo **água OU suco**.
Só água? Sede matada. Só suco? Sede matada. Os dois? Também. Nenhum dos dois? Aí sim continuo com sede.

### Tabela verdade

| A   | B   | A \|\| B  |
| --- | --- | --------- |
| V   | V   | **V**     |
| V   | F   | **V**     |
| F   | V   | **V**     |
| F   | F   | F         |

```c
if (dia == 7 || dia == 1) {
    printf("Final de semana\n");
}
```

> [!TIP]
> Regra prática do `\|\|`: **basta uma condição verdadeira para tudo virar verdadeiro.**

> [!NOTE]
> **Achando o `\|` no teclado:** geralmente fica na tecla da barra invertida `\`, acessado com **`Shift` + `\`**.
> Em alguns teclados o símbolo aparece impresso como **dois tracinhos verticais separados**, não como uma barra inteira — é o mesmo caractere. E lembre: são **duas** barras (`\|\|`), não uma.

---

## ❗ Negação — `!` (NÃO lógico)

> **Inverte o valor lógico.** Verdadeiro vira falso, falso vira verdadeiro.

É o único operador **unário** — atua sobre **um só** operando, enquanto `&&` e `||` precisam de dois.

**Analogia:** "O Brasil é hexacampeão."
Se a afirmação for verdadeira, dizer *"o Brasil **não** é hexacampeão"* é falso.
Se a afirmação for falsa, dizer *"o Brasil **não** é hexacampeão"* passa a ser verdadeiro.
A negação sempre entrega o oposto.

### Tabela verdade

| A | `!A` |
|---|---|
| V | F |
| F | **V** |

```c
if (!aprovado) {
    printf("Nao foi aprovado\n");
}
```

> [!NOTE]
> Esse é o mesmo `!` que aparece no `!=` da aula anterior. Em C, a exclamação **sempre** carrega a ideia de inversão da lógica.

---

## 💻 Exemplo Prático — Direito a Exame

**Regra da instituição:** o aluno tem direito a fazer exame se a nota for **maior ou igual a 4** *e* **menor que 7**.
Abaixo de 4 → reprovado direto. De 7 para cima → já foi aprovado.

```c
#include <stdio.h>

int main() {
    float m;                                  // linha 5

    printf("Insira a nota do aluno: \n");     // linha 7
    scanf("%f", &m);                          // linha 8

    if (m >= 4 && m < 7) {                    // linha 10 — conjuncao
        printf("Tem direito ao exame! \n");   // linha 11
    }                                         // linha 12

    return 0;                                 // linha 13
}
```

### Anatomia da linha 10

```
if (   m >= 4     &&    m < 7   )
       └───┬──┘   └┬┘   └──┬──┘
    expressão    operador  expressão
    relacional   lógico    relacional
       │                     │
       └──── uma única expressão lógica ────┘
```

São **duas comparações independentes** conectadas por **um** operador lógico. O resultado das duas juntas é o que o `if` avalia.

---

## 🚫 O Erro que Todo Mundo Tenta

Vindo da matemática, é natural querer escrever assim:

```c
if (m entre 4 e 7)        // ❌ nao existe em C
if (4 <= m <= 7)          // ❌ compila, mas o resultado esta errado
```

> [!CAUTION]
> **Cada comparação precisa do seu próprio operador relacional e dos seus dois valores.**
> Não existe "encadeamento" de comparação em C. Escreva sempre a forma completa:
> ```c
> if (m >= 4 && m < 7)    // ✅ correto
> ```

---

## 🧪 Testando as Hipóteses

**Teste 1 — nota 6 (dentro da faixa):**
```
Insira a nota do aluno: 6
Tem direito ao exame!
```
`6 >= 4` → V **e** `6 < 7` → V → **V && V = verdadeiro** → bloco executado.

**Teste 2 — nota 2 (reprovado direto):**
```
Insira a nota do aluno: 2
```
`2 >= 4` → **F** e `2 < 7` → V → **F && V = falso** → bloco ignorado, nada é impresso.

**Teste 3 — nota 10 (já aprovado):**
```
Insira a nota do aluno: 10
```
`10 >= 4` → V e `10 < 7` → **F** → **V && F = falso** → bloco ignorado, nada é impresso.

> [!NOTE]
> Repare que os testes 2 e 3 falham por motivos **opostos** — um por baixo, outro por cima — mas o `&&` trata os dois igual: uma parte falsa derruba a expressão inteira.

---

## 🐛 Erros Comuns

> [!WARNING]
> **1. Encadear comparações** (`4 <= m <= 7`) — cada comparação precisa dos seus dois valores.
> **2. Usar `&` ou `\|` simples** — em C são operadores **bit a bit**, não lógicos. Sempre `&&` e `\|\|`.
> **3. Esquecer de fechar a chave `}`** — todo `{` que abre precisa de um `}` que fecha. Erro campeão a partir daqui, porque os blocos começam a se aninhar.
> **4. Continuar usando `=` no lugar de `==`** — o clássico da aula anterior, agora com mais lugares para se esconder.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `&&` (conjunção) | **Todos** os operandos precisam ser verdadeiros |
| `\|\|` (disjunção) | **Pelo menos um** operando verdadeiro já basta |
| `!` (negação) | Inverte o valor lógico — operador **unário** |
| `&&` regra prática | Uma condição falsa → tudo falso |
| `\|\|` regra prática | Uma condição verdadeira → tudo verdadeiro |
| Expressão lógica | Expressões relacionais conectadas por operadores lógicos |
| Faixa de valores | `m >= 4 && m < 7` — nunca `4 <= m <= 7` |
| Teclado | `\|` costuma ser `Shift` + `\` |

---

> **Próxima aula:** `if` com `else` — garantindo que **obrigatoriamente** um bloco de comandos ou outro seja executado, nunca nenhum dos dois.
