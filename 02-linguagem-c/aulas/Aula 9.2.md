---
tags:
  - linguagem-c
  - funcao-main
  - argc
  - argv
  - linha-de-comando
  - arquivo-h
  - arquivo-c
  - projeto-multiarquivo
  - include
  - aula-final
---

# Linguagem C — Aula 9.2: A Função `main` e Projetos com Vários Arquivos

> 🏁 **Aula final do curso.**

---

## 🔁 Recapitulando a Aula 9.1 — Funções

| Tópico | Ideia |
|---|---|
| Por que funções | Não replicar código-fonte em projetos grandes; **quebrar um problema grande em subproblemas**, cujas soluções ficam dentro das funções |
| Conceitos básicos | Valor de retorno e parâmetros |
| Parâmetros avançados | Passagem de **vetores** e **matrizes** |
| Protótipo | Declarar que a função existe, antes do `main` |

---

## 🏛️ A Função `main` É o Seu Programa

> [!IMPORTANT]
> **No fundo, o seu programa É o `main`.**
> Em C, você não consegue fazer nada rodar se não estiver dentro do `main`.

### Computação em camadas

O Windows também é um programa, também é *software*. E o Windows **chama o seu programa para executar** — como se o seu programa fosse uma função dentro do Windows, que é o programa maior.

> [!NOTE]
> Pode não parecer intuitivo agora, mas **a computação é feita em camadas**: um *software* chama o outro, uma camada chama a outra. Ao criar seu programa dentro do `main`, você está criando **mais uma camadinha** de *software*.

---

## 🔢 Por Que `int main()`?

Toda função tem um tipo de retorno. O `main` é do tipo `int` — então ele **devolve um número inteiro** a quem o executou (o sistema operacional).

```c
#include <stdio.h>

int main() {
    printf("Hello World \n");
    return 0;              // devolve 0 ao sistema operacional
}
```

### Vendo isso na prática pelo prompt de comando

```
cd <pasta do programa>
dir
hello_world.exe
```

**Saída:**
```
Hello World

Process returned 0
```

| Retorno | Significado |
|---|---|
| **`0`** | Valor padrão — **não houve erros** |
| Outro número | O que você convencionar na sua lógica |

> [!NOTE]
> Trocando por `return 1;`, recompilando e executando, o prompt passa a mostrar `Process returned 1`. Você pode programar o retorno para informar **o que quer que seja necessário** na sua convenção.

> [!TIP]
> Executar o `.exe` pelo prompt de comando é o mesmo que dar duplo clique nele no Windows — a diferença é que pelo prompt você **vê o valor de retorno**.

---

## 🎛️ O `main` "de Gente Grande": `argc` e `argv`

Industrialmente, comercialmente, quem programa em **C padrão ANSI** (o C tradicional, não C++) usa um `main` com **dois parâmetros**:

```c
int main(int argc, char *argv[]) {
    // ...
}
```

> [!IMPORTANT]
> Agora **respira**. Vai parecer confuso de primeira — é normal.

| Parâmetro | O que é | Para que serve |
|---|---|---|
| **`argc`** | Um dado **inteiro** | **Conta** quantos argumentos foram passados ao programa na linha de comando (palavras separadas por espaço) |
| **`argv`** | Um vetor de vetores de `char` (vetor de strings) | **Guarda o texto** de cada argumento digitado |

**Resumindo:** `argc` é o **contador**; `argv` é o **conteúdo**.

> [!CAUTION]
> **O nome do programa conta como argumento.** Executando o programa sem digitar mais nada, `argc` vale **`1`**, e `argv[0]` guarda o próprio nome do programa.

---

## 💻 Exemplo 1 — Lendo Argumentos da Linha de Comando

```c
#include <stdio.h>

int main(int argc, char *argv[]) {

    int i;

    if (argc > 1) {
        printf("Foram inseridos %d argumentos: \n", argc);

        for (i = 0; i < argc; i++) {
            printf("%s \n", argv[i]);      // %s porque argv[i] e' uma string
        }

    } else {
        printf("Nao foram inseridos argumentos ao programa \n");
    }

    return 0;
}
```

### Teste 1 — executando sem argumentos

```
"ex_9_2_1.exe"
```
**Saída:**
```
Nao foram inseridos argumentos ao programa
```

**Por quê:** o único parâmetro que entrou em `argv` foi o **próprio nome do programa** → `argc` vale `1` → `1 > 1` é falso → cai no `else`.

### Teste 2 — executando com argumentos

```
"ex_9_2_1.exe" Pietro Martins de Oliveira -o --versao
```
**Saída:**
```
Foram inseridos 7 argumentos:
ex_9_2_1.exe
Pietro
Martins
de
Oliveira
-o
--versao
```

**Por quê:** o nome do programa + 6 palavras = `argc` igual a **`7`**, e cada palavra ficou guardada numa posição de `argv`.

> [!WARNING]
> No Windows, passe o nome do programa entre **aspas duplas** (`"programa.exe"`). Sem elas, o sistema pode não reconhecer o comando e dar erro.

> [!TIP]
> Repare que argumentos no formato `-o` e `--versao` são exatamente o padrão que você vê nos programas do dia a dia. É assim que eles são construídos.

> [!IMPORTANT]
> A grande sacada: executando o programa pelo terminal, **tudo o que foi inserido lá fora pode ser manipulado dentro do `main`**.

> [!NOTE]
> Se não estiver intuitivo agora, **copie este código, execute e brinque com ele**. Isso só vai ficar claro se você já tiver praticado bastante **vetores, matrizes e funções** nas aulas anteriores.

---

## 📂 Projeto com Vários Arquivos-Fonte

Quando você faz `#include <stdio.h>`, `#include <string.h>`, `#include <locale.h>`, está **incluindo código-fonte que alguém produziu lá atrás** para construir o seu próprio código.

**A boa notícia:** você pode criar os **seus próprios** arquivos assim.

### A divisão de papéis

| Arquivo | O que contém | Frase-resumo |
|---|---|---|
| **`.h`** (*header*) | Variáveis globais, **protótipos de função**, definição de novos tipos (`struct`), constantes | *"Máquina, **isso existe**"* |
| **`.c`** (*source*) | A **implementação** — o código de cada função declarada no `.h` | *"Máquina, aquilo que existe **é feito assim**"* |

> [!IMPORTANT]
> **O `.c` precisa incluir o seu respectivo `.h`.**
> E o arquivo do `main` também precisa incluir o `.h` de cada conjunto de funções que for usar.

> [!NOTE]
> O `#include` funciona como se a máquina **copiasse todo o conteúdo do `.h`** e colasse exatamente no ponto onde o `#include` foi escrito.

---

## 💻 Exemplo 2 — Projeto `polígonos`

Estrutura do projeto (criado como **projeto** na IDE, não como arquivo isolado):

```
main.c
poligonos.h
poligonos.c
```

### `poligonos.h` — as declarações

```c
#define PI 3.14

float calcPerimetroTriangulo(float a, float b, float c);
float calcPerimetroRetangulo(float b, float a);
float calcPerimetroCirculo(float r);

float calcAreaTriangulo(float b, float a);
float calcAreaRetangulo(float b, float a);
float calcAreaCirculo(float r);
```

Aqui há **apenas** uma constante e sete **protótipos**. Nenhuma linha diz *como* as funções funcionam.

### `poligonos.c` — as definições

```c
#include "poligonos.h"          // OBRIGATORIO — inclui o proprio header

float calcPerimetroTriangulo(float a, float b, float c) {
    return a + b + c;           // soma dos lados
}

float calcAreaRetangulo(float b, float a) {
    return b * a;
}

// ... e assim por diante, o codigo de todas as demais funcoes
```

### `main.c` — o uso

```c
#include <stdio.h>
#include "poligonos.h"          // inclui as declaracoes

int main() {

    printf("Area do retangulo: %.2f \n", calcAreaRetangulo(10, 10));
    printf("Perimetro do triangulo: %.2f \n", calcPerimetroTriangulo(3, 4, 5));

    return 0;
}
```

**Saída:**
```
Area do retangulo: 100.00
Perimetro do triangulo: 12.00
```

### Rastreando a chamada `calcAreaRetangulo(10, 10)`

| Passo | Onde | O que acontece |
|---|---|---|
| 1 | `main.c` | Invoca a função passando `10` e `10` |
| 2 | `poligonos.h` | Confirma que a função existe: produz `float` e recebe dois `float` |
| 3 | `poligonos.c` | Os valores são copiados para `b` e `a`; executa `b * a` → `10 * 10` |
| 4 | de volta ao `main.c` | Retorna `100`, que é impresso na tela |

> [!TIP]
> **Escalando o projeto:** você pode criar vários `.h`. Para cada `.h`, o seu respectivo `.c`. Dentro de cada `.c`, o `#include` do seu próprio `.h`. E no `main`, o `#include` de cada `.h` cujas funções você for precisar.
>
> É assim que projetos grandes de verdade são organizados.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `main` | **É o seu programa.** Nada roda em C fora dele |
| Camadas | O sistema operacional é *software* também, e **chama o seu programa** como se fosse uma função |
| `int main()` | Retorna um inteiro ao sistema operacional. **`0` = sem erros** |
| `int main(int argc, char *argv[])` | A forma convencional em **C padrão ANSI** |
| `argc` | **Contador** de argumentos da linha de comando |
| `argv` | **Conteúdo** — vetor de strings com cada argumento |
| Nome do programa | **Conta como argumento** → sem nada digitado, `argc` vale `1` |
| `.h` | Declarações: constantes, variáveis globais, `struct`, **protótipos** — *"isso existe"* |
| `.c` | Implementações — *"isso funciona assim"* |
| Regra do `#include` | Cada `.c` inclui o **seu** `.h`; o `main` inclui os `.h` que for usar |
| Aspas | `#include <stdio.h>` para bibliotecas do sistema; `#include "poligonos.h"` para os seus arquivos |

---

## 🎓 Fim do Curso

Do primeiro `printf("Hello World")` até um projeto multiarquivo com *headers*, protótipos e argumentos de linha de comando. O caminho percorrido:

| Bloco | Aulas |
|---|---|
| Fundamentos e variáveis | 1.x – 3.x |
| Condicionais e repetição | 4.x – 5.x |
| Vetores e strings | 6.1 – 6.2 |
| Matrizes | 7.0 |
| `struct` | 8.0 |
| Funções e modularização | 9.1 |
| `main`, `argc`/`argv`, `.h` e `.c` | **9.2** |

> [!TIP]
> **Continue praticando.** Faça exercícios, quebre os códigos de propósito, execute em modo *debug*. Lógica de programação não se aprende assistindo — se aprende escrevendo.
