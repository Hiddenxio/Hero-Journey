---
tags:
  - linguagem-c
  - strings
  - vetor-de-char
  - string-h
  - fgets
  - scanf
  - caractere-nulo
  - buffer
---

# Linguagem C — Aula 6.2: Strings (Vetores de `char`)

---

## 🔁 Recapitulando a Aula 6.1

Antes de seguir, o que precisa estar firme sobre vetores:

| Conceito | Regra |
|---|---|
| Índices | Vetor de tamanho `n` → posições de `0` até `n-1` |
| Permissividade | C **não trava** o estouro do vetor em tempo de compilação → o programa pode invadir memória, com comportamento adverso e imprevisível dependendo da máquina e do ambiente |
| Lista de inicialização | Preenche todas as posições de uma vez — **só junto com a declaração**. Fora dela, é erro de compilação |
| Vetor + laço | `for (i = 0; i < n; i++)` — `i` vai de `0` a `n-1` e serve de índice |
| Usos vistos | Acumular soma numa variável `s`; ler cada posição com `scanf` e depois imprimir com `printf` |

> [!IMPORTANT]
> Pratique vetores com bastante amor antes de vir para cá. Strings continuam usando o mesmo conceito.

---

## 📝 O Que É uma String

> [!IMPORTANT]
> **String é a mesma coisa que vetor de caracteres — vetor de `char`, dado de texto.**

Com um vetor de `char` você finalmente consegue armazenar **palavras inteiras e frases inteiras**, e não só um caractere por vez.

| | `char` simples | Vetor de `char` (string) |
|---|---|---|
| Memória | **8 bits** | 8 bits **por posição** |
| Armazena | **1** caractere alfanumérico | Palavra ou frase inteira |

Num `char` simples cabe apenas um caractere: a letra `a`, a letra `x`, o número `1`, o número `3`, o ponto, a vírgula — qualquer caractere digitável pelo teclado, **um** de cada vez. Se você precisa de vários caracteres alfanuméricos, em C não tem outro jeito: **vetor de `char`**.

> [!NOTE]
> Dado de texto em C é mais trabalhoso e **pouco abstrato** — está mais próximo do *hardware*. Em Python, Java, ou até em C++ com bibliotecas de string, a coisa é mais simples. Aqui é preciso entender **como o dado fica em memória**.
>
> A vantagem: aprendendo aqui, migrar para outras linguagens fica muito mais facilitado.

---

## 🔚 O Caractere Nulo `\0`

Como uma string fica em memória — exemplo com `"Olá!"`:

| Índice | `0` | `1` | `2` | `3` | `4` |
|---|---|---|---|---|---|
| Conteúdo | `O` | `l` | `á` | `!` | **`\0`** |

Em cada posição do vetor, um caractere diferente. Na **última** posição, o caractere nulo `\0`.

> [!IMPORTANT]
> **O `\0` (barra invertida zero) indica onde a string se encerra.**
> A máquina depende dele, em tempo de execução, para entender que ali acabou o texto — que ali não tem mais nada.

### A conta que todo mundo erra

> [!CAUTION]
> **Para armazenar 10 caracteres, você precisa de um vetor de 11 posições.**
> As 10 primeiras guardam o texto propriamente dito; a **11ª** guarda o `\0`.
>
> **Isso tem que ir para a sua lista de erros.**

---

## ⌨️ `scanf` com Strings

### Sintaxe geral

```c
scanf("%s", str);
```

| Detalhe | Observação |
|---|---|
| Especificador | `%s` — o especificador de strings |
| `&` | **Não precisa** — aqui é exceção |

> [!NOTE]
> Esta é uma exceção ao fato de não podermos acessar todo o vetor de uma vez: o `scanf` com `%s` lê a palavra inteira de uma única vez. O usuário digita tudo, teclou Enter, e o conteúdo fica salvo no vetor de `char`.

**Os dois problemas do `scanf` geral:**

| Problema | Consequência |
|---|---|
| ❌ **Não lê espaço** | O usuário digita a frase e tecla Enter, mas o `scanf` lê só até o espaço e **ignora tudo que veio depois** |
| ❌ **Não limita o tamanho** | Vetor de 10 posições, usuário digita 20 caracteres → o `scanf` **deixa** inserir, invadindo memória |

### Sintaxe aprimorada

```c
scanf("%[tamanho-1][^\n]", str);
```

Parece rebuscada, mas na prática não tem segredo:

| Parte | Função |
|---|---|
| `%` … `s` | Igual à sintaxe geral |
| `tamanho - 1` | **Limita** o número de caracteres lidos. Menos um porque a última posição precisa ficar reservada ao `\0` |
| `[^\n]` | Acento circunflexo = "**exceto**". Lê tudo **menos** o `\n` → **aceita espaços** e para só no Enter |

> [!TIP]
> Lembra do acento circunflexo do `scanf` que apareceu nas primeiras aulas, com um "não se preocupe com isso agora"? **É aqui que ele é usado.** O `^` diz qual é o caractere que a gente **não** quer ler.

> [!IMPORTANT]
> Use **`tamanho - 1`**, nunca o tamanho cheio. O `scanf` se encarrega de colocar o `\0` no final automaticamente — você não precisa se preocupar com isso, mas precisa **deixar espaço** para ele.

---

## 🖨️ `printf` com Strings

```c
printf("... %s ... %s ...", str1, str2, ... , strN);
```

Cada `%s` no texto entre aspas duplas é substituído, em ordem, pelo conteúdo do vetor de `char` correspondente.

---

## 💻 Exemplo 1 — `scanf` Geral vs. `scanf` Aprimorado

```c
#include <stdio.h>

int main() {

    char s[10];                       // 10 posicoes → 9 caracteres uteis

    printf("Digite algo: \n");        // linha 7
    scanf("%s", s);                   // linha 8  — sintaxe GERAL
    fflush(stdin);

    printf("Resultado: %s \n", s);

    printf("Digite mais algo: \n");
    scanf("%9[^\n]", s);              // sintaxe APRIMORADA — tamanho-1 = 9
    fflush(stdin);

    printf("Resultado: %s \n", s);

    return 0;
}
```

### Teste 1 — com espaço, digitando `Pietro Martins de Oliveira`

| Leitura | Lido | O que aconteceu |
|---|---|---|
| `scanf("%s", s)` | `Pietro` | ❌ **leu só até o espaço** e ignorou o resto |
| `scanf("%10[^\n]", s)` | 10 caracteres | ⚠️ leu com espaço, mas **usou as 10 posições** — não sobrou lugar para o `\0` |

> [!WARNING]
> Com `%10[^\n]` num vetor de 10 posições, a leitura ocupou o vetor inteiro. **Isso não deveria ser feito assim** — é preciso reservar um caractere para o `\0`. Daí a correção para `%9[^\n]`.

### Teste 2 — sem espaço, digitando `PietroMartinsdeOliveira`

Agora testando se o `scanf` geral respeita o tamanho da string:

| Leitura | Lido | O que aconteceu |
|---|---|---|
| `scanf("%s", s)` | **17+ caracteres** | ❌ **estourou** o vetor de 10 posições — invadiu memória |
| `scanf("%9[^\n]", s)` | 9 caracteres | ✅ **correto** — 9 úteis + `\0` na última posição |

> [!CAUTION]
> O `scanf` geral **deixou** o usuário preencher muito além do tamanho da string. Isso é invasão de memória — pode causar comportamento completamente adverso na máquina.

---

## 🚽 `fflush(stdin)` — Boa Prática Obrigatória

```c
fflush(stdin);
```

`stdin` em C significa **entrada de dados padrão** — no nosso caso, sempre o **teclado**. O `fflush` dá uma "descarga", uma limpada nesse teclado.

> [!IMPORTANT]
> **Chame `fflush(stdin)` imediatamente depois de todo `scanf`, `gets` ou `fgets`.**
> Chamou `scanf` → `fflush` na sequência. Chamou `gets` → `fflush` na sequência. Chamou `fgets` → `fflush` na sequência.

**O problema:** depois de uma leitura, o teclado "trava", "buga", e fica **lixo de memória no buffer**. Se o `fflush` não for chamado, a leitura seguinte pega esse lixo em vez de esperar o usuário — e simplesmente **não funciona**.

### Demonstração real — removendo o `fflush` do Exemplo 1

**Sem `fflush` (1ª execução):**
```
Digite algo:
Pietro
Resultado: Pietro
Digite mais algo:          ← nao esperou nada, pulou a leitura
Resultado: Pietro
```

**Com `fflush` (funcionando):**
```
Digite algo:
Pietro
Resultado: Pietro
Digite mais algo:
alo                        ← a segunda leitura aconteceu
Resultado: alo
```

**Sem `fflush` (outra execução, digitando `lendo dados`):**
```
Resultado: lendo
Resultado: dados           ← o segundo scanf pegou o lixo do buffer
```

> [!WARNING]
> Esse comportamento é **imprevisível** — depende do ambiente, da máquina, e até da hora em que o programa está sendo executado. Pode funcionar num teste e falhar no seguinte.
>
> **Cuidado com isso:** de agora em diante, sempre `fflush(stdin)` após leitura via teclado.

---

## ⌨️ Outras Funções de Entrada e Saída

### `gets` — entrada

```c
gets(str);
```

| | |
|---|---|
| ✅ | Sintaxe **bem tranquila**, e aceita espaços |
| ❌ | **Não trata o tamanho da string** — deixa ler mais caracteres do que o vetor suporta |

### `fgets` — entrada

```c
fgets(str, tamanho, stdin);
```

| Argumento | Papel |
|---|---|
| `str` | Nome do vetor de `char` de destino |
| `tamanho` | Tamanho da string — **direto**, sem precisar pensar em `-1` |
| `stdin` | Entrada de dados padrão = **o teclado** |

O `fgets` pega o dado do teclado, **limita** no tamanho da string, **já reserva a última posição para o `\0`**, e salva tudo na região de memória do vetor.

> [!TIP]
> **O `fgets` é a melhor função de entrada de dados com strings.** Você não precisa ficar pensando se coloca `n`, `n-1`, ou o quê — passa o tamanho direto e ele se vira.

### `puts` — saída

```c
puts(str);
```

Imprime a string diretamente na tela. **Não admite outros parâmetros nem outros tipos** — não dá para imprimir um `float` ou um `int` com ele. O argumento tem que ser uma string.

### Comparativo das funções de entrada

| Função | Aceita espaço? | Limita o tamanho? | Precisa fazer `-1`? |
|---|---|---|---|
| `scanf("%s", …)` | ❌ | ❌ | — |
| `scanf("%n[^\n]", …)` | ✅ | ✅ | ✅ **sim** |
| `gets` | ✅ | ❌ | — |
| **`fgets`** | ✅ | ✅ | ❌ não |

---

## 💻 Exemplo 2 — `gets`, `puts` e `fgets`

```c
#include <stdio.h>

int main() {

    char s[10];

    printf("Digite algo para leitura com o gets: \n");
    gets(s);
    fflush(stdin);

    puts(s);

    printf("Digite algo para leitura com o fgets: \n");   // linha 14
    fgets(s, 10, stdin);                                  // linha 15
    fflush(stdin);

    puts(s);

    return 0;
}
```

### Teste — digitando `Pietro Martins de Oliveira` nas duas leituras

| Função | Lido | Avaliação |
|---|---|---|
| `gets(s)` | **o texto inteiro** | ❌ **não controla o limite de tamanho do vetor** — muito mais que 10 caracteres, e leu com sucesso |
| `fgets(s, 10, stdin)` | `Pietro Ma` (9 caracteres, **incluindo o espaço**) | ✅ limitou em 10, reservando a última posição para o `\0` |

> [!NOTE]
> O `fgets` leu 9 caracteres úteis — incluindo o espaço — e reservou o 10º para o `\0`. Exatamente o comportamento correto, sem que o programador tenha feito conta nenhuma.

---

## 🌍 `locale.h` — Habilitando Acentos

```c
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");   // primeira linha do main
    // ...
}
```

> [!NOTE]
> Este é o motivo de os acentos, tils e cedilhas não saírem do jeito esperado nos programas das aulas anteriores. Incluindo `locale.h` e chamando `setlocale(LC_ALL, "Portuguese")` na primeira linha do `main`, o programa passa a imprimir acentos corretamente.

---

## 📚 Biblioteca `string.h`

```c
#include <string.h>
```

> [!IMPORTANT]
> Sem incluir `string.h`, nenhuma das funções abaixo funciona.

### `strcpy` — atribuir conteúdo a uma string

Com variável simples você faz atribuição direta: `i = 10;`, `i = 5;`. Com string, **não dá**:

> [!CAUTION]
> **Uma string não se altera com `=`.**
> ```c
> char s[20];
> s = "Olá mundo";        // ERRO de compilacao
> ```
> Isso só é possível **na declaração**, via lista de inicialização. Depois dela, no meio do código, você depende do `strcpy`.
>
> **Anote na sua lista de erros:** string não se altera com `=`, se altera com `strcpy`.

```c
strcpy(destino, origem);
```

A `origem` pode ser uma **string literal** (texto entre aspas duplas) ou o conteúdo de **outra string**.

---

## 💻 Exemplo 3 — `strcpy`

```c
#include <stdio.h>
#include <string.h>
#include <locale.h>

#define N 20

int main() {
    setlocale(LC_ALL, "Portuguese");

    char origem[N] = "Olá mundo";     // lista de inicializacao
    char destino[N];                   // nao inicializado → lixo de memoria

    // ANTES do strcpy
    printf("Origem:  %s \n", origem);  // linha 14
    printf("Destino: %s \n", destino);

    // origem = destino;               // ERRO — nao pode em C

    strcpy(destino, origem);           // destino <- origem

    // DEPOIS do strcpy
    printf("Origem:  %s \n", origem);
    printf("Destino: %s \n", destino); // linha 21

    return 0;
}
```

**Saída:**
```
ANTES
Origem:  Olá mundo
Destino: (lixo de memória — texto aleatório qualquer)

DEPOIS
Origem:  Olá mundo
Destino: Olá mundo
```

> [!NOTE]
> Antes do `strcpy`, `destino` tinha um conteúdo **completamente alienígena** — lixo de memória, sem nenhuma relação com o programa. Depois, o conteúdo `Olá mundo` foi copiado corretamente.

> [!TIP]
> Usar uma constante `#define N 20` para o tamanho das strings deixa o código **mais fácil de dar manutenção**: para mudar o tamanho de todas as strings, muda só num lugar.

---

### `strcat` — colar (concatenar) uma string na outra

```c
strcat(destino, origem);
```

O `strcat` pega o `destino`, **soma/cola** com a `origem`, e armazena tudo no **`destino`**.

> [!NOTE]
> Caso típico: o usuário digita o nome num `scanf` e o sobrenome em outro, ficando em strings separadas. Para juntar, `strcat`.

---

## 💻 Exemplo 4 — `strcat`

```c
#include <stdio.h>
#include <string.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    char s1[50] = "Lógica de ";
    char s2[50] = "programação";

    // ANTES do strcat
    printf("s1: %s \n", s1);
    printf("s2: %s \n", s2);

    strcat(s1, s2);            // s1 = s1 + s2

    // DEPOIS do strcat
    printf("s1: %s \n", s1);   // linha 20

    return 0;
}
```

**Saída:**
```
ANTES
s1: Lógica de
s2: programação

DEPOIS
s1: Lógica de programação
```

> [!IMPORTANT]
> O resultado da concatenação fica em **`s1`** (o destino). Na linha 20, `s1` contém a soma das duas strings.

---

### `strlen` — comprimento da string

```c
strlen(str);      // produz o numero de caracteres
```

---

## 💻 Exemplo 5 — `strlen`

```c
#include <stdio.h>
#include <string.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    char s[50];
    int i;

    printf("Digite um texto: \n");
    gets(s);                                  // gets nao limita o tamanho
    fflush(stdin);

    i = strlen(s);                            // linha 15 — conta os caracteres
    printf("O tamanho do texto é %d \n", i);  // linha 16

    for (i = 0; i < strlen(s); i++) {         // linha 19 — i volta a valer 0
        printf("%c \n", s[i]);                // %c = UM caractere
    }

    return 0;
}
```

**Teste** — digitando `Pietro Martins de Oliveira`:
```
O tamanho do texto é 26
P
i
e
t
r
o
...
```

> [!NOTE]
> Como o `gets` não limita o número de caracteres, o usuário pode digitar qualquer coisa. O `strlen` ajuda a máquina a **descobrir quanto** foi digitado, dando de volta um pouco de controle ao programador.
>
> Repare que `i` é usado duas vezes: na linha 15 ele recebe o **tamanho** da string; na linha 19 ele é sobrescrito e volta a valer `0` para servir de **índice** no laço.

> [!TIP]
> Trocando todo o `for` por um simples `puts(s)`, o resultado impresso é **o mesmo**. A diferença é o controle: percorrendo posição a posição você pode processar cada caractere individualmente — lembre-se de que `s` é um vetor de `char`.

---

### `strcmp` — comparar duas strings

```c
strcmp(str1, str2);
```

| Retorno | Significado |
|---|---|
| **`0`** | As strings são **estritamente iguais** |
| **≠ `0`** | As strings são **diferentes** |

> [!CAUTION]
> **`strcmp` produz `0` quando as strings são IGUAIS** — o contrário da intuição. Use dentro de um `if` ou `while` para decidir o caminho do código.

---

## 💻 Exemplo 6 — `strcmp`

Simulando a comparação de uma senha ou de um comando de saída:

```c
#include <stdio.h>
#include <string.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    char hardText[50] = "/exit";      // armazenado no programa
    char senhaUsr[50];
    int ok;

    printf("Digite a senha: \n");
    fgets(senhaUsr, 50, stdin);       // linha 15
    fflush(stdin);

    ok = strcmp(hardText, senhaUsr);

    if (ok == 0) {
        printf("Os textos são iguais \n");
    } else {
        printf("Os textos são diferentes \n");
    }

    return 0;
}
```

### Teste

| Digitado | `ok` | Saída |
|---|---|---|
| algo diferente de `/exit` | ≠ 0 | `Os textos são diferentes` |
| `/exit` | **0** | `Os textos são iguais` |

> [!TIP]
> Muito útil sempre que você precisa saber se duas strings são iguais ou não, para escolher entre dois caminhos do código.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| String | **Vetor de `char`** — um caractere alfanumérico por posição |
| `\0` | Caractere nulo, colocado no final para a máquina entender que a string se encerra ali |
| Conta do tamanho | 10 caracteres → vetor de **11** posições |
| `scanf("%s", …)` | Sem `&`. **Não admite espaço** e **deixa estourar** o tamanho |
| `scanf("%n[^\n]", …)` | Sintaxe aprimorada: **`tamanho - 1`** + `[^\n]` para aceitar espaços até o Enter |
| `printf("%s", …)` | `%s` é o especificador de strings |
| `gets` | Como um `scanf` "geralzão": admite espaços, mas **não trata o tamanho** |
| **`fgets(str, tam, stdin)`** | **A melhor** — limita de verdade, aceita espaço, já reserva o `\0`. Passa o tamanho direto |
| `puts(str)` | Imprime string na tela. Só aceita string |
| `fflush(stdin)` | **Sempre** depois de `scanf`, `gets` ou `fgets` — reinicializa o buffer do teclado |
| `stdin` | Entrada de dados padrão = **teclado** |
| `setlocale(LC_ALL, "Portuguese")` | De `locale.h` — habilita acentos |
| `strcpy(dest, orig)` | Atribuir conteúdo. String **não** aceita `=` fora da declaração |
| `strcat(dest, orig)` | Colar/somar strings — resultado fica no **destino** |
| `strlen(str)` | Comprimento da string |
| `strcmp(a, b)` | **`0` = iguais**; ≠ `0` = diferentes |

---

> **Próxima aula:** **matrizes**.
