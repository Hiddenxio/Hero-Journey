---
tags:
  - linguagem-c
  - estrutura-de-decisão
  - if
  - else
  - desvio-de-fluxo
  - bloco-de-comandos
---

# Linguagem C — Aula 4.2: Comando `if` com `else`

---

## 🔀 O que muda com o `else`

Até agora o `if` sozinho oferecia apenas duas saídas: **executar** o bloco ou **ignorá-lo**. Quando a condição era falsa, o programa simplesmente não fazia nada.

Com o `else`, a lógica passa a ter **dois caminhos**, e um deles é **obrigatoriamente** executado.

| | Só `if` | `if` + `else` |
|---|---|---|
| Condição verdadeira | Bloco executa | Bloco 1 executa |
| Condição falsa | Nada acontece | **Bloco 2 executa** |
| Blocos executados | 0 ou 1 | **Sempre exatamente 1** |

---

## 🎯 Como Funciona

> **Se a condição do `if` for verdadeira** → bloco do `if` executa, bloco do `else` é ignorado
> **Se a condição do `if` for falsa** → bloco do `if` é ignorado, bloco do `else` executa

Um é o oposto do outro. Não existe cenário em que os dois rodem, nem cenário em que nenhum rode.

### Sintaxe

```c
if (condicao) {
    // bloco de comandos 1
    // executa se a condicao for VERDADEIRA
} else {
    // bloco de comandos 2
    // executa se a condicao for FALSA
}
// o programa continua aqui, venha de onde vier
```

### Fluxo

```
        ┌── condição VERDADEIRA ──→ bloco 1 ──┐
if (?) ─┤                                     ├──→ continua
        └── condição FALSA ───────→ bloco 2 ──┘
```

---

## ⚠️ As Regras do `else`

> [!IMPORTANT]
> **1. Não existe `else` sem `if`.** O `else` só tem sentido como o "caso contrário" de uma condição — sozinho, não tem condição alguma para negar.
>
> **2. O `else` vem imediatamente depois do `}` do `if`.** Nada pode aparecer entre o fechamento do bloco do `if` e a palavra `else`.
>
> **3. Um `else` para cada `if`.** Não existe `if` com dois `else`, porque a lógica é binária: ou a condição é verdadeira, ou é falsa. Não há terceira opção.

```c
// ❌ ERRADO — instrucao entre o } e o else
if (m >= 7) {
    printf("Aprovado(a)! \n");
}
printf("Processando... \n");   // <- isso quebra o vinculo
else {
    printf("Reprovado(a)! \n");
}
```

```c
// ✅ CORRETO — o else vem colado ao fechamento do if
if (m >= 7) {
    printf("Aprovado(a)! \n");
    printf("Processando... \n");   // instrucoes vao DENTRO do bloco
} else {
    printf("Reprovado(a)! \n");
}
```

> [!CAUTION]
> Instruções **podem** existir antes do `else` — desde que estejam **dentro** das chaves do `if`. O que não pode é ficarem soltas depois do `}`.

---

## 💻 Exemplo Prático — Aprovado ou Reprovado

**Regra:** nota **maior ou igual a 7** → aprovado. Qualquer coisa **abaixo de 7** → reprovado (independente de ter direito a exame ou não).

```c
#include <stdio.h>

int main() {
    float m;                                 // linha 5

    printf("Insira a nota do aluno: \n");    // linha 7
    scanf("%f", &m);                         // linha 8

    if (m >= 7) {                            // linha 10
        printf("Aprovado(a)! \n");           // linha 11
    } 
    else {                                 // linha 12
        printf("Reprovado(a)! \n");          // linha 13
    }                                        // linha 14

    return 0;                                // linha 16
}
```

### Como a máquina executa

| Nota digitada | Linha 10 | Linha 11 | Linha 13 |
|---|---|---|---|
| `7` | Verdadeira | ✅ executa | ⛔ ignorada |
| `10` | Verdadeira | ✅ executa | ⛔ ignorada |
| `6` | Falsa | ⛔ ignorada | ✅ executa |

---

## 🧪 Testando

**Teste 1 — nota exatamente no limite:**
```
Insira a nota do aluno: 7
Aprovado(a)!
```
`7 >= 7` → verdadeiro → bloco do `if`.

**Teste 2 — nota acima:**
```
Insira a nota do aluno: 10
Aprovado(a)!
```
`10 >= 7` → verdadeiro → bloco do `if`.

**Teste 3 — nota abaixo:**
```
Insira a nota do aluno: 6
Reprovado(a)!
```
`6 >= 7` → falso → bloco do `else`.

> [!NOTE]
> Compare com a Aula 4.1: lá, a nota 6 encerrava o programa **sem imprimir nada**. Aqui o usuário sempre recebe uma resposta. É exatamente o buraco que o `else` fecha.

---

## 🔄 Mesmo Problema, Outra Solução

O mesmo comportamento pode ser escrito **invertendo a condição** e trocando os blocos de lugar:

```c
if (m < 7) {
    printf("Reprovado(a)! \n");
} else {
    printf("Aprovado(a)! \n");
}
```

| | Versão original | Versão invertida |
|---|---|---|
| Condição | `m >= 7` | `m < 7` |
| Bloco do `if` | Aprovado | Reprovado |
| Bloco do `else` | Reprovado | Aprovado |
| **Resultado para o usuário** | **Idêntico** | **Idêntico** |

> [!TIP]
> **Sintaxe diferente, semântica igual.** Um mesmo problema aceita soluções distintas — esse é o poder da lógica de programação, e vale para qualquer linguagem.
> Na dúvida, escolha a versão que fica **mais fácil de ler**. Normalmente é a que testa o caso "positivo" ou mais comum primeiro.

---

## 🐛 Erros Comuns

> [!WARNING]
> **1. `else` órfão** — sem um `if` correspondente logo acima. Erro de compilação.
> **2. Instrução solta entre `}` e `else`** — quebra o vínculo e o compilador acusa.
> **3. Ponto-e-vírgula depois do `else`** — `else;` mata o bloco, mesma armadilha do `if`.
> **4. Esquecer de fechar uma chave** — agora são dois blocos, dois `{` e dois `}`. O erro dobra de chance.

> [!TIP]
> Indentação salva vidas. Com o código alinhado, chave faltando salta aos olhos.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `else` | Bloco executado quando a condição do `if` é falsa |
| Garantia | **Sempre** um dos dois blocos executa — nunca nenhum, nunca os dois |
| `else` sozinho | Não existe — sempre precisa de um `if` |
| Posição | Imediatamente após o `}` do `if` |
| Quantidade | Um `else` por `if` — a lógica é binária |
| Instruções extras | Vão **dentro** das chaves, nunca entre `}` e `else` |
| Inverter a condição | Gera código diferente com o mesmo resultado |

---

> **Próxima aula:** comando `switch` com `case`, `break` e `default` — tomada de decisão a partir de **múltiplas** comparações sobre um mesmo valor.
