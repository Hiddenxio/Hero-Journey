---
tags:
  - linguagem-c
  - matrizes
  - vetores
  - arrays-multidimensionais
  - memoria-contigua
  - lista-de-inicializacao
  - for-aninhado
---

# Linguagem C — Aula 7.0: Matrizes

---

## 🔁 Onde Estamos

| Aula | Conteúdo |
|---|---|
| 6.1 | **Vetores** — estruturas com várias posições, navegação por índice |
| 6.2 | **Strings** — vetores de `char`, dados do tipo texto |
| **7.0** | **Matrizes** — continuidade dos vetores, agora com mais de uma dimensão |

> [!IMPORTANT]
> **Matriz é, no fundo, como um vetor.** É uma estrutura que **não se limita a um único dado isolado**, como acontece nas variáveis simples. Você navega por **índices** dentro da estrutura, e cada conjunto de índices dá acesso a uma posição diferente.

---

## 📐 O Que É uma Matriz

| Estrutura | Dimensões | Como se navega |
|---|---|---|
| Variável simples | — | Um único dado |
| Vetor | **1** | Da esquerda para a direita (ou de cima para baixo, no rascunho) |
| Matriz | **no mínimo 2** | Linhas × colunas |
| Matriz 3D | 3 | Linhas × colunas × profundidade |
| Matriz *n*-D | *n* | Um índice por dimensão |

Uma matriz pode ter 4, 5, 10 dimensões — não há limite conceitual.

### Matriz vista como conjunto de vetores

> [!TIP]
> **Uma linha da matriz é como se fosse um vetor isolado.**
> Num vetor você navega numa única dimensão. Se você **fixa** uma linha de uma matriz bidimensional, só resta navegar pelas colunas — ou seja, uma única dimensão. É exatamente um vetor.
>
> O mesmo vale para as **colunas**: fixando uma coluna, o que sobra é um vetor.
>
> Use a leitura que for mais intuitiva para você fixar o conteúdo.

---

## ✍️ Sintaxe de Declaração

Igual às variáveis simples e aos vetores — tipo, nome, e agora **um par de colchetes por dimensão**:

```c
tipo nome[tam_dim1];                          // vetor (1 dimensao)
tipo nome[tam_dim1][tam_dim2];                // matriz bidimensional
tipo nome[tam_dim1][tam_dim2][tam_dim3];      // matriz tridimensional
tipo nome[tam_dim1][tam_dim2]...[tam_dimN];   // n dimensoes
```

| Regra | Detalhe |
|---|---|
| Tamanho | **Cada dimensão** exige o seu tamanho máximo entre colchetes |
| Tamanhos iguais? | **Não precisam ser.** A dimensão 1 pode ter tamanho diferente da 2, da 3, da *n* |
| Vetor | Só tinha um tamanho porque só tinha uma dimensão |

---

## 🧠 A Matriz em Memória

Exemplo: matriz de caracteres **5 linhas × 5 colunas**, contendo `A`, `B`, `C`, `D`, `E` na primeira linha, `F`, `G`, `H`… na segunda, e assim por diante.

**Como nós, seres humanos, enxergamos** (forma tabular):

| | col 0 | col 1 | col 2 | col 3 | col 4 |
|---|---|---|---|---|---|
| **linha 0** | `A` | `B` | `C` | `D` | `E` |
| **linha 1** | `F` | `G` | `H` | … | … |
| **linha 2** | … | … | … | … | … |

**Como a memória realmente guarda** (linear e contíguo):

```
| A | B | C | D | E | F | G | H | ... |
  \_________________/ \_________ ...
     linha 0 inteira     linha 1 ...
```

> [!IMPORTANT]
> Apesar de enxergarmos a matriz de maneira **tabular** (ou tridimensional), **a memória é como se fosse um grande vetorzão**.
>
> A memória divide o espaço em **blocos**: os 5 primeiros espaços são toda a linha 0; os 5 seguintes, toda a linha 1; os 5 seguintes, a linha 2. Tudo **linear e contíguo**.
>
> Quando o `E` acaba (fim da linha 0), o `F` vem logo na posição seguinte — não há salto nenhum em memória.

---

## 🎯 Acessando uma Posição

```c
nome[indice_dim1][indice_dim2];               // matriz bidimensional
nome[indice_dim1][indice_dim2]...[indice_dimN];
```

> [!IMPORTANT]
> É preciso especificar o **índice de cada uma das dimensões** para ter acesso a um elemento da matriz. Se ela tem *n* dimensões, são *n* índices.

> [!CAUTION]
> **Assim como nos vetores, os índices vão de `0` até `n-1`.**
> A primeira linha é a linha de índice `0`. A primeira coluna é a coluna de índice `0`.

---

## 🚀 Inicialização na Declaração

Assim como no vetor, dá para preencher a matriz **junto com a declaração**, via lista de inicialização:

```c
tipo nome[tam1][tam2] = { {L1}, {L2}, ... , {Ln} };
```

| Nível | Regra |
|---|---|
| Chaves externas | Envolvem a matriz inteira |
| Chaves internas | **Uma por linha** — cada linha fica no seu próprio par de chaves |
| Separador entre linhas | `,` entre os pares de chaves |
| Dentro de uma linha | Igual a inicializar um vetor: elementos separados por `,` |

---

## 💻 Exemplo 1 — Preenchendo Posição a Posição

Matriz **3 × 3** (3 linhas por 3 colunas):

| | col 0 | col 1 | col 2 |
|---|---|---|---|
| **linha 0** | `1` | `2` | `3` |
| **linha 1** | `4` | `5` | `6` |
| **linha 2** | `7` | `8` | `9` |

```c
#include <stdio.h>

int main() {

    int mat[3][3];

    // linha 0
    mat[0][0] = 1;
    mat[0][1] = 2;
    mat[0][2] = 3;

    // linha 1
    mat[1][0] = 4;
    mat[1][1] = 5;
    mat[1][2] = 6;

    // linha 2
    mat[2][0] = 7;
    mat[2][1] = 8;
    mat[2][2] = 9;

    printf("Imprimindo a primeira linha: \n");
    printf("%d \n", mat[0][0]);
    printf("%d \n", mat[0][1]);
    printf("%d \n", mat[0][2]);

    return 0;
}
```

**Saída:**
```
Imprimindo a primeira linha:
1
2
3
```

### Lendo os acessos como "batalha naval"

| Acesso | Elemento |
|---|---|
| `mat[0][0]` | `1` |
| `mat[0][1]` | `2` |
| `mat[0][2]` | `3` |
| `mat[1][1]` | `5` |
| `mat[2][0]` | `7` |

> [!WARNING]
> Isso funciona para entender o comportamento, mas **não se faz assim na prática**.
> Imagine uma matriz `10 × 10`: são **100 elementos** para acessar um por um, *hardcoded* no código — especificando literalmente cada posição. É uma bruxaria inviável.
>
> A solução é a mesma dos vetores: **estruturas de repetição**.

> [!IMPORTANT]
> Para mexer com matrizes é preciso **dominar bem estruturas de repetição**. Elas são inseparáveis.

---

## 💻 Exemplo 2 — Lista de Inicialização + `for` Aninhado

A mesma matriz `3 × 3`, agora declarada com lista de inicialização e percorrida com laços:

```c
#include <stdio.h>

int main() {

    int i, j;

    int mat[3][3] = { {1, 2, 3},
                      {4, 5, 6},
                      {7, 8, 9} };

    printf("Primeira linha: \n");                 // linha 11
    for (j = 0; j < 3; j++) {                     // linha 12
        printf("%d ", mat[0][j]);                 // linha 13 — linha FIXA em 0
    }                                             // linha 14

    printf("\n\nMatriz inteira: \n");

    for (i = 0; i < 3; i++) {                     // linha 17 — percorre as LINHAS
        for (j = 0; j < 3; j++) {                 // linha 18 — percorre as COLUNAS
            printf("%d ", mat[i][j]);             // linha 19
        }                                         // linha 20
        printf("\n");                             // quebra de linha ao fim de cada linha
    }

    return 0;
}
```

> [!TIP]
> A linguagem C permite escrever a lista de inicialização **no formato visual de uma matriz** — o compilador não reclama. Fica bem mais bonito e legível.

---

### Parte 1 — imprimindo só a primeira linha (linhas 11–14)

| Elemento | O que faz |
|---|---|
| Índice da linha | **Fixo em `0`** — só queremos a primeira linha |
| Índice da coluna | `j` **oscila**: `0` → `1` → `2` |
| Fim do laço | Quando `j` vale `3`, a repetição se encerra |

Sequência de acessos: `mat[0][0]` → `mat[0][1]` → `mat[0][2]` → imprime `1 2 3`.

---

### Parte 2 — imprimindo a matriz inteira (linhas 17–21)

A lógica das linhas 12–14 (percorrer todas as colunas de **uma** linha) é **embutida dentro de outra estrutura de repetição**, que faz a linha oscilar.

> [!NOTE]
> Repare: a linha 12 e a linha 18 são **idênticas** — `j = 0; j < 3; j++`.
> A única diferença é o `printf`: na linha 13 a linha estava fixa em `0` (`mat[0][j]`); na linha 19 ela é a variável `i` (`mat[i][j]`).

### Passo a passo da execução

| `i` | `j` | Acesso | Imprime |
|---|---|---|---|
| 0 | 0 | `mat[0][0]` | `1` |
| 0 | 1 | `mat[0][1]` | `2` |
| 0 | 2 | `mat[0][2]` | `3` |
| 0 | **3** | — | `j` estourou → **quebra o laço interno**, máquina cai no `i++` |
| 1 | 0 | `mat[1][0]` | `4` |
| 1 | 1 | `mat[1][1]` | `5` |
| 1 | 2 | `mat[1][2]` | `6` |
| 1 | **3** | — | quebra o laço interno → `i++` |
| 2 | 0 | `mat[2][0]` | `7` |
| 2 | 1 | `mat[2][1]` | `8` |
| 2 | 2 | `mat[2][2]` | `9` |
| 2 | **3** | — | quebra o laço interno → `i++` |
| **3** | — | — | `i` estourou → **laço externo interrompido**, programa segue |

> [!IMPORTANT]
> O ponto-chave: **cada vez que o laço interno termina, `j` volta a valer `0`** na próxima entrada. É por isso que a varredura recomeça na coluna 0 a cada nova linha.

**Saída:**
```
Primeira linha:
1 2 3

Matriz inteira:
1 2 3
4 5 6
7 8 9
```

> [!TIP]
> Se essa lógica não pareceu intuitiva de primeira, **é normal**. Reveja o passo a passo, crie um projeto com esse código-fonte e **execute em modo *debug*, passo a passo**, observando os valores de `i`, de `j` e de `mat[i][j]` a cada nova linha executada.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| Matriz | Como um vetor, mas com **no mínimo 2 dimensões** |
| Dimensões | 2 = linhas × colunas; 3 = + profundidade; *n* = *n* índices |
| Linha / coluna | Fixando uma delas, o que sobra **é um vetor** |
| Declaração | `tipo nome[tam1][tam2]…` — **um tamanho por dimensão** |
| Tamanhos | **Não precisam ser iguais** entre as dimensões |
| Índices | De `0` a `n-1`, igual aos vetores |
| Acesso | `nome[i][j]` — é preciso o índice de **cada** dimensão |
| Memória | **Linear e contígua** — um "vetorzão"; cada linha é um bloco sequencial |
| Lista de inicialização | Chaves externas na matriz, **chaves internas por linha**, `,` separando tudo |
| `for` aninhado | Externo percorre as **linhas** (`i`), interno percorre as **colunas** (`j`) |
| Prática | Matrizes + estruturas de repetição aninhadas são **sempre muito comuns** |

---

> **Próxima aula:** **`struct`** — palavra reservada que permite **criar novos tipos de dados**. Até aqui só tínhamos `int`, `float`, `char`; com `struct` definimos tipos próprios, declaramos variáveis desses tipos e os manipulamos. Dá um poder muito maior a nós, desenvolvedores.
