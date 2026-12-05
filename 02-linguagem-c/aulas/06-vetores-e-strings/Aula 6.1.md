---
tags:
  - linguagem-c
  - vetores
  - array
  - estrutura-de-dados
  - memória
  - índice
  - lista-de-inicialização
---

# Linguagem C — Aula 6.1: Vetores

---

## 🚧 Pré-requisito Real

> [!IMPORTANT]
> **Chegue aqui com laços de repetição dominados.** Vetores exigem percorrer várias posições de forma automatizada — sem `for`/`while` isso vira trabalho manual inviável.
>
> Se os laços ainda não estão maduros, **volte e refaça os exercícios da Aula 5** antes de seguir.

> [!TIP]
> Laços são o ponto mais dolorido do início. Depois deles, mesmo conteúdos mais elaborados ficam mais tranquilos — porque o modo de pensar já foi forçado. É a partir daqui que se ganha confiança para andar com as próprias pernas.

---

## 📦 O Que É um Vetor

Um vetor é uma **estrutura de dados**: um aglomerado de variáveis simples sob **um único nome**.

| | Variável simples | Vetor |
|---|---|---|
| Nome | Único | Único |
| Dados armazenados | **1 por vez** | **Vários** simultaneamente |
| Acesso | Pelo nome | Pelo nome **+ índice** |

Antes, para guardar 5 números você precisava de 5 variáveis. Agora um único nome guarda os 5 — e o **índice** controla qual posição você está acessando.

> [!NOTE]
> Você já teve contato com vetores lá no início do curso: o **vetor de `char`** usado para gravar o nome de uma pessoa. Ele é objeto de estudo da próxima aula (strings).

---

## 📐 Declaração

```c
<tipo> <nome> [<tamanho>];
```

| Parte       | Papel                                                                     |
| ----------- | ------------------------------------------------------------------------- |
| `tipo`      | Tipo dos elementos (`int`, `float`, `char`…)                              |
| `nome`      | Identificador do vetor                                                    |
| `[tamanho]` | **Quantas posições** ele terá — a diferença em relação à variável simples |

```c
int vet[5];      // vetor de 5 inteiros
float notas[10]; // vetor de 10 floats
```

---

## 🧠 Como Fica na Memória

Uma variável `int` ocupa **32 bits** contíguos. Um vetor de `int` ocupa **32 bits por posição**, tudo em uma **região contígua reservada**:

```
variavel int simples          vetor int vet[3]
┌────────────┐                ┌────────────┬────────────┬────────────┐
│  32 bits   │                │  32 bits   │  32 bits   │  32 bits   │
└────────────┘                └────────────┴────────────┴────────────┘
   um dado                      vet[0]        vet[1]        vet[2]
```

> [!NOTE]
> Um `char` ocupa apenas **8 bits**. Por isso um vetor de `char` é bem mais compacto que um vetor de `int` do mesmo tamanho.

---

## 🔢 A Regra do Índice — `0` até `n-1`

> [!IMPORTANT]
> **Em C, a primeira posição de um vetor é o índice `0`.**
> Um vetor de tamanho `n` tem posições de **`0` até `n-1`**.

Para `int vet[5]`:

| Posição (humana) | 1ª | 2ª | 3ª | 4ª | 5ª |
|---|---|---|---|---|---|
| **Índice em C** | `0` | `1` | `2` | `3` | **`4`** |

O último índice é `5 - 1 = 4`. **Não existe `vet[5]`.**

### Acesso a uma posição

```c
vet[indice]
```

> [!CAUTION]
> **Em C você não acessa o vetor inteiro de uma vez.** Para vetores de `int`, `float` etc., é sempre **posição por posição**. (Vetores de `char` têm funções próprias — assunto da próxima aula.)

---

## 📝 Lista de Inicialização

A **única** forma de preencher um vetor inteiro de uma vez:

```c
<tipo>  <nome>[<tamanho>] = {v1, v2, v3, v4,..., vN};
//                            ↑   ↑  ↑    ↑       ↑
//                        vet[0] [1][2] [3]  
```

Os valores são listados **em ordem**, da primeira à última posição.

> [!CAUTION]
> **Só funciona no momento da declaração.** Isso **não compila**:
> ```c
> int vet[5];
> vet = {10, 20, 30, 40, 50};   // ERRO de compilacao
> ```
> O compilador acusa na hora.

> [!TIP]
> Inicializar garante conteúdo **conhecido** em cada posição. Sem isso, o vetor nasce com **lixo de memória**.

---

## 💻 Exemplo 1 — Média com Índices Fixos (*hardcoded*)

```c
#include <stdio.h>

int main() {

    int vet[5];
    float m;

    vet[0] = 50;
    vet[1] = 40;
    vet[2] = 30;
    vet[3] = 20;
    vet[4] = 10;

    m = (vet[0] + vet[1] + vet[2] + vet[3] + vet[4]) / 5.0;

    printf("Resultado: %f \n", m);

    return 0;
}
```

**Conferindo:** `50 + 40 + 30 + 20 + 10 = 150` → `150 / 5 = 30`
**Saída:** `30`

> [!WARNING]
> Funciona, mas **não escala**. Com 10 posições já incomoda, com 100 fica ruim, com 1000 é **inviável** — você teria que escrever `vet[0]` até `vet[999]` na mão.
>
> É aqui que os laços entram.

---

## 🔄 Exemplo 2 — Média com `for` (a forma correta)

```c
#include <stdio.h>

int main() {

    int vet[5] = {10, 20, 30, 40, 50};   // lista de inicializacao
    int i;
    int s = 0;                            // acumulador — comeca em ZERO

    for (i = 0; i < 5; i++) {             // linha 8  — percorre indices 0..4
        s += vet[i];                      // linha 10 — s = s + vet[i]
    }

    printf("Resultado: %f \n", s / 5.0);  // linha 12

    return 0;
}
```

O `for` da linha 8 faz exatamente o papel dos índices escritos à mão: `i` salta de 0 a 4, uma posição por vez.

### Teste de mesa

| `i` | `i < 5`? | `vet[i]` | `s` antes | `s` depois |
|---|---|---|---|---|
| 0 | ✅ V | 10 | 0 | **10** |
| 1 | ✅ V | 20 | 10 | **30** |
| 2 | ✅ V | 30 | 30 | **60** |
| 3 | ✅ V | 40 | 60 | **100** |
| 4 | ✅ V | 50 | 100 | **150** |
| 5 | ❌ **F** | — | — | laço encerra |

`s = 150` → `150 / 5 = 30`
**Saída:** `30` — mesmo resultado, de 18 para 13 linhas, e escalável para qualquer tamanho.

> [!TIP]
> **Menos linhas de código, quando a lógica permite, é mais fácil de entender e manter.** É o começo do olhar de *clean code*.

---

## ⌨️ Exemplo 3 — Entrada e Saída com Vetores

```c
#include <stdio.h>

int main() {

    int vet[5];
    int i;

    // LEITURA
    for (i = 0; i < 5; i++) {
        printf("Digite um dado: \n");
        scanf("%d", &vet[i]);
    }

    // IMPRESSAO
    printf("Dados inseridos: \n");
    for (i = 0; i < 5; i++) {
        printf("%d \n", vet[i]);
    }

    return 0;
}
```

**Execução:**
```
Digite um dado:
10
Digite um dado:
20
Digite um dado:
30
Digite um dado:
40
Digite um dado:
50
Dados inseridos:
10
20
30
40
50
```

> [!NOTE]
> Um `for` para **ler**, outro para **imprimir**. Repare no `&vet[i]` no `scanf` — o `&` continua obrigatório, igual às variáveis simples.

---

## ☠️ O Perigo Real — Estourar o Limite do Vetor

> [!CAUTION]
> **A linguagem C não impede você de acessar uma posição que não existe.**
> Não há erro de compilação. Muitas vezes nem erro em tempo de execução. O programa simplesmente **invade memória que não é dele**.

Trocando o `5` do laço por `8` num vetor de 5 posições:

```c
int vet[5];

for (i = 0; i < 8; i++) {     // ERRO: vet so tem indices 0..4
    scanf("%d", &vet[i]);
}
```

Execução real observada:

| Índice | Válido? | Digitado | Impresso |
|---|---|---|---|
| 0–4 | ✅ Sim | `10 20 30 40 50` | `10 20 30 40 50` |
| 5 | ❌ **Não** | `999` | `999` *(gravou fora do vetor!)* |
| 6 | ❌ **Não** | `100` | `100` *(idem)* |
| 7 | ❌ **Não** | `80` | **`7`** ← lixo de memória |

> [!WARNING]
> **O comportamento fora do vetor é completamente aleatório.**
> Na sua máquina o resultado pode ser outro: valores zerados, lixo, ou um crash. Pode funcionar hoje e quebrar amanhã.
>
> Este é um dos bugs mais perigosos de C: **o programador muitas vezes nem percebe que está acontecendo.**

> [!IMPORTANT]
> **A responsabilidade de respeitar `0` a `n-1` é 100% sua.** O compilador não vai avisar.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| Vetor | Aglomerado de variáveis simples sob um único nome |
| Declaração | `tipo nome[tamanho];` |
| Memória | Região **contígua** — `int` ocupa 32 bits por posição, `char` 8 bits |
| Primeiro índice | **`0`** — nunca 1 |
| Último índice | **`n-1`** — vetor de 5 vai de `0` a `4` |
| Acesso | `vet[i]` — **posição por posição**, nunca o vetor inteiro |
| Lista de inicialização | `int vet[5] = {…};` — **só na declaração** |
| Percorrer | `for (i = 0; i < n; i++)` — o padrão que você vai usar sempre |
| Sem inicializar | Vetor nasce com **lixo de memória** |
| Estourar o limite | C **permite** e não avisa → comportamento aleatório e imprevisível |

---

> **Próxima aula:** **strings** — os vetores de `char`, e finalmente como manipular texto em linguagem C. É trabalhoso comparado a outras linguagens, mas entender aqui torna tudo mais fácil depois.

**Antes de avançar: pratique bastante exercícios de vetores.**
