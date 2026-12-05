---
tags:
  - linguagem-c
  - estrutura-de-repetição
  - laço
  - do-while
  - validação-de-entrada
  - variável-de-controle
---

# Linguagem C — Aula 5.2: Estrutura de Repetição `do/while`

---

## 🔄 A Inversão do `while`

O `do/while` é praticamente o `while` de cabeça para baixo. Ele tem os **mesmos três elementos** — inicialização, condição de parada e atualização da variável de controle.

A diferença é **onde a condição é testada**:

| | `while` | `do/while` |
|---|---|---|
| Condição testada | **Antes** do bloco | **Depois** do bloco |
| Execuções mínimas | **0** — pode nunca executar | **1** — sempre executa ao menos uma vez |
| Leitura natural | "*enquanto* for verdade, faça" | "*faça*, e repita enquanto for verdade" |

> [!IMPORTANT]
> **O bloco de um `do/while` é executado obrigatoriamente pelo menos uma vez.**
> Ele executa primeiro e só depois pergunta se deve repetir. Mesmo que a condição já nasça falsa, a primeira volta acontece.

### Como a máquina percorre

```
  ┌──────────────────────┐
  ↓                      │
executa bloco            │
  ↓                      │
testa condição ──VERDADEIRA──┘
  │
FALSA
  ↓
continua o programa
```

---

## 📐 Sintaxe

```c
do {
    // bloco de comandos
    // executado pelo menos uma vez
    // aqui dentro precisa existir a ATUALIZACAO
} while (condicao);
```

> [!CAUTION]
> **O `do/while` leva ponto-e-vírgula depois da condição.**
> Essa é a exceção que quebra o padrão: o `if`, o `while` e o `for` **não** levam `;`, porque a palavra-chave vem antes do bloco. No `do/while` a condição fica **no fim** da instrução, então o `;` é obrigatório.

| Comando | Leva `;`? |
|---|---|
| `if (...) { }` | ❌ Não |
| `while (...) { }` | ❌ Não |
| `do { } while (...);` | ✅ **Sim** |

---

## 💻 Exemplo Prático — Imprimir de 1 a 10

O mesmo problema da aula anterior, agora com `do/while`:

```c
#include <stdio.h>

int main() {

    int i = 1;              // linha 5  — INICIALIZACAO

    do {                    // linha 7  — entra direto, sem testar
        printf("%d \n", i); // linha 8  — corpo do laco
        i++;                // linha 9  — ATUALIZACAO
    } while (i <= 10);      // linha 10 — CONDICAO, testada no fim

    return 0;
}
```

### Teste de mesa

| Volta | Imprime | `i` depois do `i++` | `i <= 10`? |
|---|---|---|---|
| 1 | `1` | 2 | ✅ V → repete |
| 2 | `2` | 3 | ✅ V → repete |
| … | … | … | … |
| 9 | `9` | 10 | ✅ V → repete |
| 10 | `10` | 11 | ❌ **F** → encerra |

**Saída:** idêntica à do `while` — números de 1 a 10.

> [!NOTE]
> Repare na inversão: no `while`, o teste vinha **antes** de imprimir. Aqui, imprime primeiro e testa depois. O resultado é o mesmo porque a inicialização (`i = 1`) já satisfaz a condição desde o início.

---

## ⚠️ Onde a Diferença Aparece

Mude a inicialização para um valor que **já quebra** a condição:

```c
int i = 11;
```

| Comando | O que acontece | Saída |
|---|---|---|
| `while (i <= 10)` | Testa antes: `11 <= 10` é falso → bloco **nunca executa** | *(nada)* |
| `do { } while (i <= 10);` | Executa primeiro, testa depois → imprime uma vez | `11` |

> [!WARNING]
> O `do/while` imprimiu `11` — um valor que **não deveria** aparecer num programa que pede de 1 a 10.
> Essa execução garantida é uma faca de dois gumes: resolve um problema quando você quer, e cria um bug quando você esquece dela.

---

## ✅ O Caso de Uso Real — Validação de Entrada

Aqui o `do/while` brilha. Você precisa que o usuário digite um valor válido e não pode seguir sem ele:

```c
#include <stdio.h>

int main() {

    int valor;

    do {
        printf("Digite um valor maior que zero: \n");
        scanf("%d", &valor);
    } while (valor <= 0);

    printf("Valor aceito: %d \n", valor);

    return 0;
}
```

**Saída:**
```
Digite um valor maior que zero:
-5
Digite um valor maior que zero:
0
Digite um valor maior que zero:
7
Valor aceito: 7
```

A lógica encaixa perfeitamente: você **precisa** pedir o valor ao menos uma vez antes de ter o que validar. Com `while`, seria necessário duplicar o `printf` e o `scanf` antes do laço.

> [!TIP]
> **Regra de escolha:**
> - O bloco precisa rodar **pelo menos uma vez** (pedir dado, exibir menu, validar entrada) → `do/while`
> - O bloco pode **não precisar rodar nenhuma vez** → `while`

> [!NOTE]
> Validar entrada não é preciosismo. O usuário vai digitar letra onde você espera número, negativo onde você espera positivo, e zero onde você vai dividir. Programa que confia na entrada quebra em produção.

---

## 🐛 Erros Comuns

> [!WARNING]
> **1. Esquecer o `;` depois do `while (condicao)`** — erro de compilação.
> **2. Esquecer a atualização** — laço infinito, igual ao `while`.
> **3. Ignorar a execução garantida** — usar `do/while` onde o bloco não deveria rodar quando a condição já é falsa.
> **4. Não inicializar a variável de controle** — lixo de memória. Vale a mesma regra da aula anterior.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `do/while` | Executa o bloco e **depois** testa a condição |
| Execuções mínimas | **1** — sempre roda ao menos uma vez |
| `while` vs `do/while` | Diferença está em **onde** a condição é testada |
| Ponto-e-vírgula | **Obrigatório** depois do `while (condicao)` |
| Três elementos | Inicialização, condição de parada e atualização — iguais ao `while` |
| Melhor uso | Validação de entrada e menus |
| Armadilha | A execução garantida pode gerar saída indesejada |

---

> **Próxima aula:** comando `for` — a estrutura de repetição mais elegante das três, que reúne inicialização, condição e atualização em **uma única linha**. Fundamental para trabalhar com vetores e matrizes mais adiante.
