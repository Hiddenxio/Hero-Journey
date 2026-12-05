---
tags:
  - linguagem-c
  - struct
  - registros
  - typedef
  - tipos-compostos
  - dados-heterogeneos
  - vetor-de-struct
  - strcpy
  - system-cls
---

# Linguagem C — Aula 8.0: `struct` (Registros)

---

## 🔁 Recapitulando a Aula 7.0 — Matrizes

| Conceito | Regra |
|---|---|
| Matriz como vetores | A grosso modo, um **aglomerado de vetores**: cada linha é um vetor, ou cada coluna é um vetor |
| Multidimensional | Com 3, 4, 5 dimensões fica **difícil visualizar** — mas como o comum é 2D ou no máximo 3D, a leitura "vários vetores" continua útil e pode facilitar a criação da sua lógica |
| Memória | A memória RAM (o *hardware*) é **linear** — as células estão dispostas em sequência. Por isso, mesmo uma matriz *n*-dimensional fica armazenada como se fosse **uma sequência de vetores** |
| Acesso | Depende de saber o **índice de cada dimensão**. Com todos os índices em mãos, você acessa, altera ou recupera o elemento |

> [!NOTE]
> Não esquente muito a cabeça com o layout exato em memória neste momento. Entenda a matriz como um **controle de acessos multidimensional**.

---

## 🧬 A Grande Virada: Dados Heterogêneos

| Até a aula 7.0 | A partir daqui |
|---|---|
| Estruturas **homogêneas** | Estruturas **heterogêneas** |
| Variáveis simples, vetores, matrizes | `struct` |
| **Um único tipo** de dado: ou tudo `int`, ou tudo `float`, ou tudo `char` | Dados de **tipos distintos** numa mesma variável |

> [!IMPORTANT]
> **`struct` permite que a gente defina um novo tipo de dados.**
> É como criar um tipo próprio, composto, a partir dos tipos que já conhecemos.

> [!TIP]
> **Por que isso importa:** no mundo real, as coisas não vêm em caixinhas bem delimitadas. Quando algo é complexo, é difícil de representar no mundo virtual. Para **abstrair o mundo real para dentro do mundo virtual** — que é bastante diverso e distinto — a gente precisa desse mecanismo de criar novos tipos de dados.

---

## ✍️ Definindo um `struct`

```c
struct nome_do_tipo {
    tipo1 campo1;
    tipo2 campo2;
    ...
    tipoN campoN;
};
```

| Elemento | Regra |
|---|---|
| `struct` | Palavra reservada — o comando que cria o tipo composto |
| Nome do tipo | Segue **as mesmas regras de identificadores de variáveis**: não começa com número, de preferência letras, pode ter *underline*, **sem** caracteres especiais e **sem** espaços |
| Chaves | Abrem e fecham a definição — dentro delas ficam os **campos** |
| Cada campo | Leva o seu **tipo** e o seu **nome**, terminando com `;` |
| Tipos dos campos | **Não precisam ser os mesmos** — campo 1 pode ser `int`, campo 2 `float`, campo N `char` |
| Fim da definição | **`;` depois da chave que fecha** — não esqueça |

Aqui você está apenas dizendo à máquina: *"existe um novo tipo de dados, e ele tem esses campos"*. **Nenhuma variável foi criada ainda.**

---

## 📦 Declarando uma Variável do Novo Tipo

### Sintaxe convencional

```c
struct nome_do_tipo nome_da_variavel;
```

Assim como a máquina sabe que existe o tipo `int` e você escreve `int i;`, agora você escreve `struct novo_tipo variavel;` — o tipo e o nome da variável.

> [!NOTE]
> O incômodo: **toda vez** que for criar uma variável, você precisa repetir a palavra `struct`. No longo prazo isso incomoda o programador.

### `typedef` — renomeando o tipo

```c
typedef struct nome_do_tipo novo_nome;

novo_nome nome_da_variavel;      // agora sem o "struct"
```

> [!IMPORTANT]
> **`typedef` renomeia um identificador.**
> Quando você deu nome ao `struct`, criou um identificador. O `typedef` pega esse identificador (`struct nome_do_tipo`) e dá a ele um **novo nome mais simples**. Depois disso, basta chamar pelo novo nome para declarar variáveis.

> [!TIP]
> Se a sintaxe do `typedef` parecer confusa agora, não esquente a cabeça. Veja os exemplos na prática e **volte a reler esta parte** — vai fazer muito mais sentido.

---

## 🎯 Acessando os Campos

```c
variavel.campo;                  // recuperar o conteudo
variavel.campo = valor;          // alterar o conteudo
```

> [!IMPORTANT]
> O **ponto (`.`)** é o operador de acesso a membro. Antes de tudo, é claro, a variável precisa **já ter sido criada**.

---

## ⚠️ `struct` na Vida Real: Combinada com Vetores

> [!CAUTION]
> **`struct` raramente é usada isoladamente, em variável simples.**
> Nos problemas do dia a dia — nas suas listas de exercício e na vida real como programador — o mais comum é **`struct` combinada com vetores**: um **vetor de `struct`**.
>
> Esteja preparado para esse tipo de situação.

---

## 💻 Exemplo 1 — `struct` em uma Variável Simples

```c
#include <stdio.h>
#include <string.h>                  // necessaria para o strcpy
#include <locale.h>                  // permite imprimir acentos e cedilha

#define TAM 50

struct struct_pessoa {               // linhas 7 a 11 — DEFINE o novo tipo
    int idade;
    float peso;
    char nome[TAM];
};

typedef struct struct_pessoa tipo_pessoa;   // linha 13 — renomeia o tipo

int main() {
    setlocale(LC_ALL, "Portuguese");        // linha 16

    tipo_pessoa pes = {0, 0.0, "teste"};    // linha 19 — variavel + inicializacao

    // ---- conteudo INICIAL ----
    printf("INICIO \n");                    // linha 21
    printf("Idade: %d \n", pes.idade);      // linha 22
    printf("Peso:  %.2f \n", pes.peso);     // linha 23
    printf("Nome:  %s \n", pes.nome);       // linha 24

    // ---- alterando via CODIGO ----
    pes.idade = 10;                         // linha 27
    pes.peso  = 99.99;                      // linha 28
    strcpy(pes.nome, "texto");              // linha 29 — string NAO aceita "="

    printf("\nALTERADO \n");                // linhas 31 a 34
    printf("Idade: %d \n", pes.idade);
    printf("Peso:  %.2f \n", pes.peso);
    printf("Nome:  %s \n", pes.nome);

    // ---- alterando via USUARIO ----
    printf("\nInsira um número inteiro: \n");   // linha 38
    scanf("%d", &pes.idade);                    // linha 39
    fflush(stdin);

    printf("Insira um número real: \n");        // linha 40
    scanf("%f", &pes.peso);                     // linha 41
    fflush(stdin);

    printf("Insira uma palavra: \n");           // linha 43
    scanf("%s", pes.nome);                      // linha 44 — scanf SIMPLES
    fflush(stdin);

    printf("\nDIGITADO PELO USUÁRIO \n");
    printf("Idade: %d \n", pes.idade);
    printf("Peso:  %.2f \n", pes.peso);
    printf("Nome:  %s \n", pes.nome);

    return 0;
}
```

### O que acontece linha a linha

| Linhas | O que fazem |
|---|---|
| 7–11 | **Definem** o tipo `struct struct_pessoa` com três campos de tipos distintos |
| 13 | `typedef` renomeia `struct struct_pessoa` para apenas **`tipo_pessoa`** |
| 16 | `setlocale` — obrigatório junto com `locale.h` para sair acento e cedilha |
| 19 | **Cria a variável `pes`**, o espaço em memória onde os dados serão guardados/recuperados, já inicializada |
| 21–24 | Imprimem o conteúdo inicial, campo a campo, com o operador `.` |
| 27–29 | Alteram cada campo **pelo código** |
| 38–44 | Alteram cada campo **pedindo ao usuário** |

> [!IMPORTANT]
> Cada variável do tipo `tipo_pessoa` carrega **três dados distintos, de tipos distintos, numa mesma variável**: `idade`, `peso` e `nome`.

> [!CAUTION]
> Na linha 29, `pes.nome` é um campo do tipo **vetor de `char`** — ou seja, uma string. **Não dá para usar o `=`.** Por isso a função `strcpy`, da biblioteca `string.h`.
>
> Se ficou dúvida aqui, **revise a aula de Strings (6.2)**.

### Execução

```
INICIO
Idade: 0
Peso:  0.00
Nome:  teste

ALTERADO
Idade: 10
Peso:  99,99
Nome:  texto

Insira um número inteiro:
18
Insira um número real:
99,11
Insira uma palavra:
José da Silva

DIGITADO PELO USUÁRIO
Idade: 18
Peso:  99,11
Nome:  José
```

> [!NOTE]
> Duas observações do teste:
> 1. O peso foi digitado com **vírgula** (`99,11`) e não com ponto — porque o `setlocale(LC_ALL, "Portuguese")` da linha 16 fez o programa passar a seguir as regras do português.
> 2. Digitou-se `José da Silva`, mas foi armazenado só **`José`**. Motivo: a linha 44 usa o **`scanf` simples**, que não lê espaços. Para ler espaços é preciso o `scanf` mais robusto.

---

## 💻 Exemplo 2 — Vetor de `struct`

> [!NOTE]
> Não é comum uma única variável representar uma pessoa. Numa aplicação real — uma agenda, uma lista de clientes — você tem **várias** pessoas. Daí a combinação `struct` + vetor.

```c
#include <stdio.h>
#include <string.h>
#include <locale.h>
#include <stdlib.h>                  // necessaria para o system("cls")

#define TAM 3

struct struct_pessoa {
    int idade;
    float peso;
    char nome[50];                   // tamanho literal desta vez
};

typedef struct struct_pessoa tipo_pessoa;

int main() {
    setlocale(LC_ALL, "Portuguese");

    tipo_pessoa lista[TAM];          // VETOR de 3 posicoes do tipo tipo_pessoa
    int i;

    // ---- LEITURA ----
    for (i = 0; i < TAM; i++) {                          // linha 23

        printf("Insira os dados da pessoa %d: \n", i+1); // linha 24

        printf("Nome: \n");                              // linha 25
        scanf("%50[^\n]", lista[i].nome);                // linha 26
        fflush(stdin);

        printf("Idade: \n");                             // linha 29
        scanf("%d", &lista[i].idade);                    // linha 30
        fflush(stdin);

        printf("Peso: \n");
        scanf("%f", &lista[i].peso);                     // linha 34
        fflush(stdin);
    }                                                    // linha 36

    system("cls");                                       // linha 37 — limpa a tela

    // ---- IMPRESSAO ----
    for (i = 0; i < TAM; i++) {
        printf("Pessoa %d \n", i+1);
        printf("Nome:  %s \n",   lista[i].nome);
        printf("Idade: %d \n",   lista[i].idade);
        printf("Peso:  %.2f \n\n", lista[i].peso);
    }

    return 0;
}
```

### A ideia central

> [!IMPORTANT]
> `lista` é um vetor de **3 posições** do tipo `tipo_pessoa`. Ou seja: **para cada posição do vetor, os três campos completos**.
>
> 3 posições × 3 campos → cada posição guarda o nome, a idade e o peso de uma pessoa.

| Sintaxe | Leitura |
|---|---|
| `lista[i]` | A pessoa da posição `i` |
| `lista[i].nome` | O campo `nome` **daquela** pessoa |
| `lista[i].idade` | O campo `idade` daquela mesma pessoa |
| `lista[i].peso` | O campo `peso` daquela mesma pessoa |

**Primeiro o índice, depois o ponto, depois o campo.**

### Detalhes importantes do código

| Detalhe | Por quê |
|---|---|
| `printf("... pessoa %d", i+1)` | O usuário precisa saber **de qual pessoa** está falando. Como `i` começa em `0`, imprime-se `i+1` |
| `scanf("%50[^\n]", …)` | O `scanf` **robusto**: `50` limita ao tamanho da string `nome`; `[^\n]` diz "leia tudo **menos** o `\n`" → **aceita espaços** e para só no Enter |
| `fflush(stdin)` **após cada leitura** | Para o teclado não "bugar" durante a execução. Revise as aulas de Strings e de entrada/saída |
| `&` no `scanf` | Presente em `idade` e `peso`; **ausente** em `nome`, porque string é vetor |
| `system("cls")` | Depois de tudo preenchido, a tela fica **poluída**. Em ambientes Windows, `cls` apaga tudo que foi escrito até então, para os dados serem impressos **sem poluição visual** |

### Fluxo da execução

1. O laço da linha 23 lê **nome, idade e peso da 1ª pessoa**, depois da 2ª, depois da 3ª.
2. Quando `i` chega a `TAM`, o laço se encerra — o usuário preencheu todos os dados de todas as pessoas.
3. `system("cls")` limpa a tela.
4. O segundo `for` percorre o vetor de novo e imprime cada pessoa.

**Exemplo de saída depois do `cls`:**
```
Pessoa 1
Nome:  Pietro Martins de Oliveira
Idade: 32
Peso:  82,00

Pessoa 2
Nome:  Danilo Neves
Idade: 21
Peso:  70,00

Pessoa 3
Nome:  Rosângela Maria
Idade: 65
Peso:  80,00
```

> [!TIP]
> Repare que aqui os nomes completos **foram lidos com espaço** — porque a linha 26 usa o `scanf` robusto `%50[^\n]`, e não o `scanf` simples do Exemplo 1.

> [!NOTE]
> Se pareceu complexo, vá na calma e **reveja o vídeo/o código quantas vezes for necessário**. É a combinação que mais aparece na prática.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| Homogêneo × heterogêneo | Variável simples, vetor e matriz guardam **um único tipo**; `struct` guarda **tipos distintos** |
| `struct` | Palavra reservada que **cria um novo tipo de dados composto** (registro) |
| Para que serve | **Abstrair o mundo real** — que não vem em caixinhas bem delimitadas — para dentro do mundo virtual |
| Definição | `struct nome { tipo campo; … };` — **não esqueça o `;` final** |
| Nome do tipo | Segue as regras de identificadores: sem começar com número, sem espaço, sem caractere especial |
| Campos | Cada um com seu tipo e nome; os tipos **não precisam ser iguais** |
| Declarar variável | `struct nome_do_tipo variavel;` |
| `typedef` | **Renomeia o identificador**: `typedef struct nome_do_tipo novo_nome;` → depois basta `novo_nome variavel;` |
| Acesso a campo | `variavel.campo` — para recuperar **ou** alterar |
| Campo string | **Não aceita `=`** fora da declaração → use `strcpy` (de `string.h`) |
| Vetor de `struct` | `tipo_pessoa lista[TAM];` → `lista[i].campo`. **É o uso mais comum na prática** |
| `scanf` com espaço | `%50[^\n]` — limita o tamanho e lê tudo até o Enter |
| `fflush(stdin)` | Sempre após leitura pelo teclado |
| `system("cls")` | De `stdlib.h` — limpa a tela no Windows, tirando a poluição visual |
| `setlocale(LC_ALL, "Portuguese")` | De `locale.h` — acentos e cedilha (e o número real passa a usar **vírgula**) |

---

> **Próxima aula:** **funções** — como **modularizar** o código, criando subprogramas dentro de um programa maior. Veremos conceitos fundamentais como **parâmetros** e **tipo de retorno**, os detalhezinhos próprios da linguagem C, e como especificar **parâmetros mais complexos**: vetores, matrizes e `struct` como parâmetros de funções.
