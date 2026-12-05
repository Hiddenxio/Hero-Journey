---
tags:
  - linguagem-c
  - printf
  - saída-de-dados
  - especificadores-de-formato
  - sequências-de-escape
---

# Aula 2.1 — Saída de Dados: `printf`

## Sintaxe

```c
printf("texto com %especificadores\n", variavel1, variavel2, ...);
```

| Parte | Descrição |
|---|---|
| `printf(...)` | Função que imprime na saída padrão (tela) |
| `"texto..."` | Texto literal entre aspas duplas — obrigatório |
| `%d`, `%f`, `%s`… | Especificador: marcador substituído pelo valor da variável |
| `variavel1, …` | Valores na mesma ordem dos especificadores. Pode ter zero ou vários. |
| `;` | Ponto-e-vírgula obrigatório ao final de toda instrução |

---

## Especificadores de Formato

| Especificador | Tipo de dado | Exemplo |
|---|---|---|
| `%d` ou `%i` | Inteiro decimal | `printf("%d", 42)` → `42` |
| `%X` | Inteiro hexadecimal | `printf("%X", 255)` → `FF` |
| `%f` | Número real (ponto flutuante) | `printf("%f", 3.14)` → `3.140000` |
| `%.2f` | Real com N casas decimais | `printf("%.2f", 3.14159)` → `3.14` |
| `%e` | Notação científica | `printf("%e", 31400.0)` → `3.14e+04` |
| `%c` | Um único caractere | `printf("%c", 'A')` → `A` |
| `%s` | String (cadeia de caracteres) | `printf("%s", "ola")` → `ola` |
| `%%` | Símbolo `%` literal | `printf("50%%")` → `50%` |

> [!warning] Atenção
> Em C, números decimais usam **ponto**, não vírgula. Escreva `3.14`, não `3,14`.

---

## Sequências de Escape

Caracteres especiais dentro de strings. Sempre começam com `\`.

| Sequência | Efeito                                                |
| --------- | ----------------------------------------------------- |
| `\n`      | Nova linha                                            |
| `\t`      | Tabulação horizontal                                  |
| `\r`      | Retorna ao início da linha atual                      |
| `\b`      | Backspace (volta um caractere)                        |
| `\a`      | Alerta sonoro (bip)                                   |
| `\v`      | Tabulação vertical                                    |
| `\0`      | Caractere nulo — delimita fim de string               |
| `\\`      | Barra invertida literal `\`                           |
| `\"`      | Aspas duplas literais `"`                             |
| `\'`      | Aspas simples literais `'`                            |
| `\123`    | Caractere de código **octal** 123 (tabela ASCII)      |
| `\x12`    | Caractere de código **hexadecimal** 1F (tabela ASCII) |

---

## Exemplo Prático

```c
#include <stdio.h>

int main() {
    // texto literal
    printf("Oi, tudo bem? Tenho 6 anos.\n");

    // inteiro
    printf("Valor inteiro: %d\n", 10);

    // real completo
    printf("Valor real: %f\n", 3.14159265);

    // real com 2 casas decimais
    printf("Com 2 casas: %.2f\n", 3.14159265);

    // um único caractere — note as aspas simples
    printf("Letra: %c\n", 'A');

    // string
    printf("Palavra: %s\n", "testando");

    return 0;
}
```

**Saída:**
```
Oi, tudo bem? Tenho 6 anos.
Valor inteiro: 10
Valor real: 3.141593
Com 2 casas: 3.14
Letra: A
Palavra: testando
```

> [!note] Como funciona
> Cada `%especificador` no texto é substituído pelo valor que vem depois da vírgula, **na mesma ordem**. O `\n` quebra a linha. O `%.2f` arredonda para 2 casas (3.14159… → 3.14).

---

## Resumo Rápido

| Objetivo | O que usar |
|---|---|
| Imprimir texto fixo | `printf("texto\n");` |
| Imprimir inteiro | `%d` |
| Imprimir real | `%f` |
| Controlar casas decimais | `%.Nf` (N = nº de casas) |
| Imprimir letra | `%c` + valor entre `'` aspas simples `'` |
| Imprimir palavra/frase | `%s` |
| Quebrar linha | `\n` |
| Inserir tab | `\t` |

---

## Próxima Aula

**Aula 2.2** → Entrada de dados com `scanf` — lendo valores digitados pelo usuário via teclado.
