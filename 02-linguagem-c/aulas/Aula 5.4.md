---
tags:
  - linguagem-c
  - estrutura-de-repetição
  - laço
  - break
  - continue
  - controle-de-fluxo
---

# Linguagem C — Aula 5.4: Comandos `break` e `continue`

---

## 🎯 O Que Eles Fazem

Esta é a última aula de conceitos sobre estruturas de repetição. Aqui não entra um laço novo — entram dois comandos que **alteram o fluxo de dentro** de um laço já existente.

| Comando | O que faz | Efeito |
|---|---|---|
| `break` | **Encerra o laço por completo** | Aborta todas as repetições restantes |
| `continue` | **Encerra a iteração atual** | Pula para a próxima repetição |

> [!IMPORTANT]
> A diferença é de **escopo do que é cancelado**:
> - `break` mata **o laço inteiro**.
> - `continue` mata **uma volta só** — o laço continua vivo.

---

## 🛑 `break` — Aborta a Missão

O `break` interrompe a estrutura de repetição imediatamente. Tudo que vem **depois dele dentro do laço** é ignorado, e o programa segue a partir do fechamento das chaves do laço.

> [!NOTE]
> Você já viu o `break` na Aula 4, no `switch/case`. É o mesmo comando, em outro contexto: ali ele encerrava o `case`, aqui ele encerra o laço.

### Exemplo — parar no 5

```c
#include <stdio.h>

int main() {

    int i;

    for (i = 1; i <= 10; i++) {     // linha 7  — laco pensado para ir ate 10
        printf("%d \n", i);         // linha 9
        if (i == 5) {               // linha 11
            break;                  // linha 12 — encerra o FOR por completo
        }                           // linha 13
    }

    return 0;                       // linha 15
}
```

### Teste de mesa

| `i` | `i <= 10`? | Imprime | `i == 5`? | Ação |
|---|---|---|---|---|
| 1 | ✅ V | `1` | ❌ F | ignora o `break`, `i++` → 2 |
| 2 | ✅ V | `2` | ❌ F | ignora o `break`, `i++` → 3 |
| 3 | ✅ V | `3` | ❌ F | ignora o `break`, `i++` → 4 |
| 4 | ✅ V | `4` | ❌ F | ignora o `break`, `i++` → 5 |
| 5 | ✅ V | `5` | ✅ **V** | **`break` → laço encerrado** |

**Saída:** `1 2 3 4 5` — mesmo que a condição do `for` permitisse chegar até 10.

> [!IMPORTANT]
> O efeito do `break` é o mesmo de a condição do laço ter se tornado falsa naquele instante. O `for` para, o bloco é ignorado e a execução continua na linha 15.

---

### Variações que ajudam a entender

**1. Sem o `break`:**

```c
for (i = 1; i <= 10; i++) {
    printf("%d \n", i);
}
```
**Saída:** `1` a `10` — o comportamento normal.

**2. `break` solto, sem `if`:**

```c
for (i = 1; i <= 10; i++) {
    printf("%d \n", i);
    break;               // sem condicao nenhuma
}
```
**Saída:** `1` — imprime uma vez, encontra o `break` e encerra na primeira volta.

**3. `break` antes do `printf`:**

```c
for (i = 1; i <= 10; i++) {
    break;
    printf("%d \n", i);  // NUNCA executa
}
```
**Saída:** *(nada)* — o `break` encerra o laço antes de qualquer impressão.

> [!CAUTION]
> **Tudo que vem depois do `break`, dentro do laço, é ignorado.**
> Mas atenção ao escopo: o `break` só afeta o que está **dentro do laço**. Um `printf` colocado **fora** das chaves do `for` executa normalmente.

---

## ⏭️ `continue` — Pula Esta Volta

O `continue` não encerra o laço. Ele **abandona a iteração atual**, ignora tudo que vem depois dele dentro do bloco, vai direto para a atualização da variável de controle e começa a próxima repetição.

### Exemplo — pular o 5

```c
#include <stdio.h>

int main() {

    int i;

    for (i = 1; i <= 10; i++) {     // linha 7
        if (i == 5) {               // linha 9
            continue;               // linha 10 — pula para a proxima volta
        }                           // linha 11
        printf("%d \n", i);         // linha 13
    }

    return 0;
}
```

### Teste de mesa

| `i` | `i == 5`? | Executa linha 13? | Imprime |
|---|---|---|---|
| 1 | ❌ F | ✅ sim | `1` |
| 2 | ❌ F | ✅ sim | `2` |
| 3 | ❌ F | ✅ sim | `3` |
| 4 | ❌ F | ✅ sim | `4` |
| 5 | ✅ **V** | ❌ **`continue` pula** | *(nada)* |
| 6 | ❌ F | ✅ sim | `6` |
| 7 – 10 | ❌ F | ✅ sim | `7 8 9 10` |
| 11 | — | condição do `for` quebrada | — |

**Saída:** `1 2 3 4 6 7 8 9 10` — o **5 não aparece**, mas o laço seguiu normalmente até o fim.

> [!NOTE]
> Quando `i` chegou a 5, o `continue` fez a máquina saltar o `printf` da linha 13, ir direto ao `i++` e retomar o laço. Na volta seguinte `i` já valia 6, a condição do `if` ficou falsa, e a impressão voltou ao normal.

---

### `continue` solto, sem `if`

```c
for (i = 1; i <= 10; i++) {
    continue;
    printf("%d \n", i);  // NUNCA executa
}
```

**Saída:** *(nada)* — em toda volta a máquina encontra o `continue`, ignora o resto e passa para a próxima iteração. O laço roda as 10 vezes, mas nunca imprime.

> [!WARNING]
> Repare na diferença com o `break` solto:
> - `break` solto → o laço **roda 1 vez e morre**.
> - `continue` solto → o laço **roda todas as vezes**, mas o corpo depois dele nunca executa.

---

## 🆚 `break` vs `continue`

| | `break` | `continue` |
|---|---|---|
| Encerra | **O laço inteiro** | **A iteração atual** |
| O laço continua? | ❌ Não | ✅ Sim |
| Vai para | Após o fechamento das chaves do laço | A atualização da variável de controle |
| Código depois dele no bloco | Ignorado (definitivamente) | Ignorado (só nesta volta) |
| Exemplo 1–10 com gatilho no 5 | `1 2 3 4 5` | `1 2 3 4 6 7 8 9 10` |

> [!TIP]
> Mnemônico:
> - `break` = **"para tudo"**
> - `continue` = **"pula essa e segue"**

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `break` | Encerra por completo a estrutura de repetição |
| `continue` | Salta para a próxima iteração quando invocado dentro do laço |
| Escopo | Ambos afetam **apenas** o laço em que estão — código fora dele executa normalmente |
| Código após o comando | Ignorado dentro daquele bloco de repetição |
| `break` no `switch/case` | Mesmo comando da Aula 4, contexto diferente |
| Uso típico | Sempre condicionados por um `if` — soltos, quase sempre são bug |

---

> [!IMPORTANT]
> **Antes de seguir para a próxima aula:** a próxima é sobre **vetores**, e ela vai exigir **tudo** que foi visto até aqui — variáveis simples, estruturas de decisão (`if/else`, `switch`), e as três estruturas de repetição (`while`, `do/while`, `for`).
>
> Laços demoram um pouco para amadurecer na cabeça. Isso é normal. **Pratique bastante antes de avançar.**

---

> **Próxima aula:** vetores.
