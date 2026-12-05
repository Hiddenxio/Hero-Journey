---
tags:
  - linguagem-c
  - funcoes
  - modularizacao
  - parametros
  - valor-de-retorno
  - prototipo-de-funcao
  - escopo
  - variavel-local
  - variavel-global
---

# Linguagem C — Aula 9.1: Funções e Modularização

---

## 🔁 Recapitulando a Aula 8.0 — `struct`

> [!TIP]
> Aprenda **bem** `struct`. Quando você avançar na carreira e for trabalhar especificamente com **orientação a objetos**, entender registros vai ajudar muito.

---

## 🤔 Para Que Serve uma Função?

Essa é a pergunta que bate na cabeça de quem está começando — a pessoa não vê justificativa. Então preste atenção:

> [!IMPORTANT]
> **A função é um subprograma.**

| Tamanho do programa | O que acontece |
|---|---|
| 20, 30, 40 linhas | Dá para entender numa boa, sem muita réplica de código |
| 100, 150, 200, 300 linhas | Trabalhar com **módulos** passa a ser muito mais inteligente do que um `main` esticadão com tudo dentro |

> [!IMPORTANT]
> Conforme a complexidade do programa aumenta, você precisa **diminuir a complexidade de alguma forma** para que a construção seja factível.
>
> **Quebre o problema complexo em subproblemas menores e menos complexos.** Resolvendo as subsoluções, você resolve o problema maior.

**Para que serve uma função, na prática:** destacar um pedaço do seu código numa função e, sempre que o programa precisar daquela mesma lógica, **apenas usar a função** — sem replicar código-fonte. O resultado é um programa de **melhor manutenção** e **melhor compreensão**.

---

## 🧰 Você Já Usava Funções

`scanf`, `fgets`, `printf`, `strcpy`, `strlen`, `setlocale` — **tudo isso é função**. É código-fonte que alguém criou no passado e que você, programador, está aproveitando.

| Nome | Também conhecidas como |
|---|---|
| Funções pré-prontas / pré-programadas | **Funções intrínsecas**, funções embutidas, *built-in functions* |

> [!TIP]
> A ideia é **não reinventar a roda**. E você mesmo, ao criar suas funções, provavelmente vai reaproveitá-las em programas futuros.

---

## ✍️ Definindo uma Função Nova

```c
tipo_de_retorno nome_da_funcao(lista_de_parametros) {
    // sequencia de passos logicos
    return valor;
}
```

| Elemento | Regra |
|---|---|
| **Tipo de retorno** | O tipo do dado que a função vai **produzir** |
| **Nome** | Segue **as mesmas regras de identificadores de variáveis** |
| **Parâmetros** | Entre parênteses — os dados de **entrada**. Podem ser nenhum, um, ou vários (separados por `,`) |
| **Chaves** | Contêm todo o passo a passo lógico da função |
| **`return`** | No final, ou no ponto que sua lógica exigir. Pode retornar um valor literal, uma variável, ou o resultado de uma expressão |

> [!IMPORTANT]
> Toda função tem basicamente três coisas:
> 1. **Dados de entrada** — os parâmetros (pode não ter)
> 2. **Bloco de comandos** — a lógica, o passo a passo
> 3. **Dado de saída** — o que vem depois do `return`, que precisa ser **compatível com o tipo declarado** no cabeçalho

> [!NOTE]
> O `main` também é uma função. Tudo o que você colocava dentro dele — uma sequência de passos lógicos — pode ser transportado para dentro de outra função.

> [!NOTE]
> Em C **não é mandatório** usar o `return` dentro de uma função, mas ela ainda assim precisa **ter um tipo de retorno** declarado.

### Sobre os parâmetros

| Quantidade | Exemplo |
|---|---|
| Nenhum | Função que não recebe nada |
| Um | `puts` — requer um único dado de entrada, geralmente uma string |
| Vários | `printf` — sempre que os dados são separados por `,`, há vários dados de entrada |

---

## 💻 Exemplo 1 — Função `maior`

**Objetivo:** a função recebe **dois números** e retorna **o maior deles**.

```c
#include <stdio.h>

float maior(float num1, float num2) {      // linha 3 — DEFINICAO
    if (num1 > num2) {                     // linha 4
        return num1;
    } else {
        return num2;
    }
}                                          // linha 8

int main() {                               // linha 10

    float x, y, m;

    printf("Insira um valor: \n");
    scanf("%f", &x);                       // linha 15

    printf("Insira mais um valor: \n");
    scanf("%f", &y);                       // linha 17

    m = maior(x, y);                       // linha 19 — INVOCACAO

    printf("O maior é: %.2f \n", m);

    return 0;
}                                          // linha 18/24
```

### Lendo o cabeçalho

| Parte | Significado |
|---|---|
| `float` | O **tipo da função** — o dado de saída será `float` |
| `maior` | O nome da função |
| `float num1, float num2` | **Duas** variáveis de entrada, ambas `float`, separadas por `,` |

> [!IMPORTANT]
> Quando eu for invocar `maior`, sou **obrigado** a passar dentro dos parênteses um `float`, vírgula, outro `float`. É isso que o cabeçalho está declarando.
>
> Noutra aplicação, os parâmetros poderiam ser de **tipos distintos** entre si.

### A lógica

Se `num1 > num2`, o maior é `num1` → retorna `num1`. Caso contrário, `num2` é maior **ou** igual → retorna `num2` (se forem iguais, tanto faz qual retornar).

> [!NOTE]
> Do jeito que está definida, a função **não é executada** — ela foi apenas **definida**. Só passa a rodar quando é **invocada** no `main`.

### O que acontece na invocação (linha 19)

1. O código é **desviado** para a função lá em cima.
2. Na **ordem** em que os parâmetros foram definidos, o valor de `x` é **copiado** para dentro de `num1` e o de `y` para dentro de `num2` — criam-se **dois espaços novos em memória** com essas cópias.
3. A função testa quem é maior e faz `return`.
4. O código é desviado **de volta** para baixo, e o dado produzido é **atribuído a `m`**.

### Teste

| Passo | Valor |
|---|---|
| `x` digitado | `33` |
| `y` digitado | `45` |
| `num1 > num2` → `33 > 45` | **falso** |
| `return num2` | `45` |
| `m` recebe | `45` |

**Saída:**
```
O maior é: 45,00
```

> [!NOTE]
> "Mas precisava de função nesse código tão pequeno?" Não — é um **exemplo simples de propósito**, para você entender o mecanismo sem se perder na complexidade.

---

## 📥 Parâmetros Mais Complexos

### `struct` como parâmetro

```c
tipo_retorno nome_funcao(tipo_struct var1, tipo_struct var2);
```

A sintaxe é **similar**: no lugar de `float`, `int` ou `char`, você usa o **nome do tipo da `struct`**, seguido do nome da variável de entrada. Para cada nova `struct`, separe por `,`.

### Vetores como parâmetro — três sintaxes

```c
tipo_retorno nome(int vet[], int tam);        // 1 — colchetes VAZIOS + tamanho
tipo_retorno nome(int vet[5]);                // 2 — tamanho EXPLICITO nos colchetes
tipo_retorno nome(int *vet, int tam);         // 3 — asterisco + tamanho
```

| Sintaxe | Como funciona |
|---|---|
| **1** — `vet[]` | Colchetes abertos e fechados **sem nada dentro**. A função **não sabe** o tamanho do vetor → é preciso **auxiliá-la** com um segundo parâmetro `int tam` |
| **2** — `vet[5]` | O tamanho vai **explícito** entre colchetes. Dentro da função você usa esse número diretamente |
| **3** — `*vet` | Em vez de abrir/fechar colchetes, adiciona-se um **asterisco antes do nome**. Equivale à sintaxe 1 → também precisa do `int tam` |

> [!TIP]
> As mais usadas na prática são a **1** (`vet[]`) e a **3** (`*vet`).

### Matrizes como parâmetro

```c
tipo_retorno nome(int mat[][4], int n);
```

| Regra | Detalhe |
|---|---|
| Primeira dimensão | Pode ter o tamanho **omitido** — colchetes vazios |
| Segunda dimensão em diante | O tamanho é **obrigatório** para cada par de colchetes |
| Parâmetro extra `int n` | Corresponde justamente à **dimensão omitida** — quem invoca precisa informá-la |

---

## 💻 Exemplo 2 — Vetores por Parâmetro (as três sintaxes)

```c
#include <stdio.h>

void imprimir1(int vet[], int n) {        // sintaxe 1
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", vet[i]);
    }
    printf("\n");
}

void imprimir2(int vet[5]) {              // sintaxe 2 — tamanho literal
    int i;
    for (i = 0; i < 5; i++) {
        printf("%d ", vet[i]);
    }
    printf("\n");
}

void imprimir3(int *vet, int n) {         // sintaxe 3
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", vet[i]);
    }
    printf("\n");
}

int main() {

    int vet[5] = {1, 2, 3, 4, 5};

    imprimir1(vet, 5);                    // precisa do tamanho
    imprimir2(vet);                       // NAO precisa — o 5 esta no cabecalho
    imprimir3(vet, 5);                    // precisa do tamanho

    return 0;
}
```

| Função | Invocação | Por quê |
|---|---|---|
| `imprimir1` | `imprimir1(vet, 5)` | O `5` é **copiado** para dentro de `n`, que torna possível percorrer o vetor |
| `imprimir2` | `imprimir2(vet)` | O tamanho já está fixo no cabeçalho — a lógica interna usa o literal `5` |
| `imprimir3` | `imprimir3(vet, 5)` | Idêntica à `imprimir1`, só muda a sintaxe do parâmetro |

> [!IMPORTANT]
> A lógica interna das três é **exatamente a mesma**: `i` começa em `0`, vai até o tamanho, e imprime `vet[i]`. A única diferença é **como o tamanho chega até a função**.

**Saída:** as três imprimem o vetor corretamente.

---

## 💻 Exemplo 3 — Matriz por Parâmetro

Matriz `3 × 4`:

| | col 0 | col 1 | col 2 | col 3 |
|---|---|---|---|---|
| **linha 0** | `1` | `2` | `3` | `4` |
| **linha 1** | `50` | `60` | `70` | `80` |
| **linha 2** | `91` | `101` | `111` | `121` |

```c
#include <stdio.h>

void imprimirMatriz(int mat[][4], int n) {    // 1a dimensao omitida
    int i, j;
    for (i = 0; i < n; i++) {                 // controla as LINHAS (usa n)
        for (j = 0; j < 4; j++) {             // controla as COLUNAS (literal 4)
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {

    int mat[3][4] = { {1, 2, 3, 4},
                      {50, 60, 70, 80},
                      {91, 101, 111, 121} };

    imprimirMatriz(mat, 3);       // passa o tamanho da 1a dimensao

    return 0;
}
```

> [!IMPORTANT]
> O `for` externo usa **`n`** (a dimensão omitida, recebida por parâmetro) para controlar as **linhas**; o interno usa o **literal `4`**, que foi deixado explícito no cabeçalho, para controlar as **colunas**.
>
> Se a matriz tivesse mais de duas dimensões, seríamos obrigados a informar o tamanho de **todas** as dimensões seguintes.

---

## 🌐 Escopo: Variável Local × Variável Global

| Tipo | Onde é declarada | Onde é visível |
|---|---|---|
| **Local** | **Dentro** de uma função | **Só** dentro daquela função |
| **Global** | **Fora** de qualquer função | Em **qualquer** função do código |

> [!CAUTION]
> Tentar usar uma variável local **fora** da função onde ela foi declarada gera **erro de compilação** — para o compilador, ela simplesmente não foi declarada ali.

> [!WARNING]
> A variável global é **mais poderosa**, mas também **preocupante**: ela pode ser alterada em **qualquer** função. A lógica do programador precisa estar **muito bem alinhada** para não gerar erro depois.

---

## 📋 Protótipos de Função

### O problema

Em todos os exemplos até aqui, as funções vieram **antes do `main`**. Motivo: no momento em que o `main` invoca a função, o compilador já precisa ter sido informado de que ela existe.

> [!NOTE]
> Mas se você tem muitas funções, o `main` vai parar lá no finalzão — imagine um código de 400, 500 linhas. E o `main` é justamente o que a gente mais precisa acessar enquanto desenvolvedor.

### A solução

| | Definição | Declaração (protótipo) |
|---|---|---|
| O que faz | Escreve **todo o código** da função dentro das chaves | Apenas **informa que a função existe** |
| Onde fica | Depois do `main`, se você quiser | **Sempre antes do `main`** |

```c
tipo_de_retorno nome_da_funcao(lista_de_parametros);   // note o ponto-e-virgula
```

> [!IMPORTANT]
> O protótipo é **exatamente a primeira linha da função** — tipo, nome e parâmetros — mas terminando com **`;`** em vez de abrir chaves.
>
> Você diz à máquina: *"existe uma função com esse nome; se encontrá-la dentro do `main`, não dê erro de compilação, porque a definição dela está em algum ponto deste programa."*

---

## 💻 Exemplo 4 — Protótipo na Prática

```c
#include <stdio.h>

float maior(float num1, float num2);      // linha 3 — PROTOTIPO

int main() {

    float x, y, m;

    printf("Insira um valor: \n");
    scanf("%f", &x);

    printf("Insira mais um valor: \n");
    scanf("%f", &y);

    m = maior(x, y);                      // linha 12 — invocacao
    printf("O maior é: %.2f \n", m);

    return 0;
}

float maior(float num1, float num2) {     // linha 17 — DEFINICAO, depois do main
    if (num1 > num2) {
        return num1;
    } else {
        return num2;
    }
}                                         // linha 22
```

Repare como a **linha 3** é praticamente idêntica à **linha 17** — a diferença é o `;` no lugar das chaves.

### O que acontece se você remover o protótipo

Erro de compilação:
```
conflicting types for 'maior'
previous implicit declaration of 'maior' was here
```

> [!CAUTION]
> Sem o protótipo, ao encontrar `maior(x, y)` dentro do `main`, a máquina **acha que aquilo é a declaração** da função, e não a invocação dela. Quando encontra `maior` de novo lá embaixo, se perde: *"é mais um `maior`? Qual é qual?"*

> [!TIP]
> Trazer a função inteira para antes do `main` também compila — **mas não é o que se quer**. Com milhares de funções, o correto é deixar apenas os **protótipos** antes do `main` e as definições depois.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| Função | Um **subprograma** — resolve problemas complexos combinando soluções menores |
| Por que modularizar | Menos réplica de código, **melhor manutenção** e **melhor compreensão** |
| Funções intrínsecas | `printf`, `scanf`, `strcpy`, `setlocale`… — já prontas, não reinvente a roda |
| Definição | `tipo nome(parametros) { … return …; }` |
| Nome | Mesmas regras de identificadores de variáveis |
| Três partes | **Entrada** (parâmetros) · **bloco de comandos** · **saída** (`return`) |
| Tipo de retorno | Obrigatório declarar; o valor retornado deve ser **compatível** com ele. Usar `return` **não** é mandatório em C |
| Parâmetros | Nenhum, um, ou vários (separados por `,`); podem ser de tipos distintos entre si |
| Invocação | O código é **desviado** para a função; os argumentos são **copiados** para os parâmetros, na ordem |
| `struct` por parâmetro | Usa-se o nome do tipo no lugar do tipo primitivo |
| Vetor por parâmetro | `vet[]` + `tam` · `vet[5]` · `*vet` + `tam` — **as mais usadas são a 1ª e a 3ª** |
| Matriz por parâmetro | A **1ª dimensão** pode ser omitida; as demais são **obrigatórias**. Passe a dimensão omitida como parâmetro extra |
| Variável local | Declarada dentro da função — só visível ali |
| Variável global | Declarada fora de qualquer função — visível em todas. **Poderosa e preocupante** |
| Protótipo | `tipo nome(parametros);` **antes do `main`** → permite deixar as definições depois dele |

---

> **Próxima aula (final do curso):** mais sobre a **função `main`** e um **projeto mais complexo**, com **arquivos-fonte distintos** dentro do mesmo programa — entendendo os arquivos **`.h`** e **`.c`**, para fechar sua noção de lógica de programação em C.
