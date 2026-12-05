---
tags:
  - linguagem-c
  - scanf
  - entrada-de-dados
  - variáveis
  - especificadores-de-formato
---

# Linguagem C — Aula 2.2: Entrada de Dados com `scanf`

---

## ⌨️ O que é o `scanf`?

Função que lê dados digitados pelo usuário via teclado e salva em variáveis na memória.

- Pertence à biblioteca `stdio.h` — mesma do `printf`
- Complementa o `printf`: um **exibe**, o outro **lê**

> [!CAUTION]
> `stdio.h` — não `estudio.h`. Erro clássico de iniciante.

---

## 🧠 Variável (introdução rápida)

Uma **variável** é uma região da memória com um nome, usada para guardar e recuperar dados.

```c
int idade = 0;   // cria uma região de memória chamada "idade", tipo inteiro, valendo 0
```

> [!NOTE]
> Você verá variáveis em detalhes na próxima aula. Por enquanto: pense nelas como "caixinhas" com nome onde a máquina guarda valores.

---

## 📐 Sintaxe do `scanf`

```c
scanf("%especificador", &variavel);
```

| Parte | Descrição |
|---|---|
| `scanf(...)` | Função de leitura do teclado |
| `"%especificador"` | Formato do dado esperado — igual ao `printf` |
| `&variavel` | **E comercial obrigatório** — endereço de memória onde o dado será salvo |
| `;` | Ponto-e-vírgula obrigatório |

> [!IMPORTANT]
> O `&` (e comercial) antes do nome da variável é **obrigatório** no `scanf`. Sem ele o programa compila mas falha em tempo de execução.

---

## 🏷️ Especificadores de Formato

Os mesmos do `printf` — definem o tipo do dado que será lido.

| Especificador | Tipo de dado |
|---|---|
| `%d` ou `%i` | Inteiro decimal |
| `%X` | Inteiro hexadecimal |
| `%f` | Real com casas decimais (float) |
| `%e` | Notação científica |
| `%c` | Um único caractere |
| `%s` | String (sequência de caracteres) |

> [!TIP]
> Por enquanto use `%d` para inteiros e `%f` para números com casas decimais. O restante vem com a prática.

---

## 📖 Lendo uma variável

```c
printf("Digite uma idade: ");
scanf("%d", &idade);
```

- O `printf` avisa o usuário o que fazer
- O `scanf` pausa o programa e espera o usuário digitar + pressionar Enter
- O valor digitado é salvo na variável `idade`

---

## 📖 Lendo múltiplas variáveis

**Possível** (dois especificadores no mesmo `scanf`):

```c
scanf("%d %d", &idade, &ano);   // usuário digita: 18 2021
```

**Recomendado** (um `scanf` por variável):

```c
scanf("%d", &idade);
scanf("%d", &ano);
```

> [!WARNING]
> Evite ler mais de uma variável no mesmo `scanf`. Um `scanf` por variável deixa o código mais claro e evita erros de formatação na entrada.

---

## 💻 Exemplo Prático

```c
#include <stdio.h>

int main() {
    int idade = 0;
    float peso = 0;

    printf("Valor inicial da idade: %d\n", idade);

    printf("Digite uma idade: ");
    scanf("%d", &idade);
    printf("Idade informada: %d\n", idade);

    printf("Digite um peso: ");
    scanf("%f", &peso);
    printf("Peso informado: %.2f kg\n", peso);

    return 0;
}
```

**Saída:**
```
Valor inicial da idade: 0
Digite uma idade: 18
Idade informada: 18
Digite um peso: 89.5
Peso informado: 89.50 kg
```

> [!NOTE]
> A variável começa valendo `0` porque foi inicializada assim. Depois do `scanf`, ela passa a valer o que o usuário digitou.

---

## ✅ Boas Práticas

| Regra | Por quê |
|---|---|
| Sempre coloque um `printf` antes do `scanf` | Sem mensagem, o usuário vê só o cursor piscando e não sabe o que fazer |
| Um `scanf` por variável | Mais legível e evita erros de entrada |
| Inicialize variáveis ao criá-las | Evita lixo de memória em valores não atribuídos |

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `scanf` | Lê dados do teclado e salva em variável |
| Biblioteca | `stdio.h` (mesma do `printf`) |
| `&` obrigatório | Indica o endereço da variável para o `scanf` |
| Inteiro | `%d` |
| Real (decimal) | `%f` |
| Caractere | `%c` |
| String | `%s` |
| Boa prática | `printf` antes de todo `scanf` |

---

> **Próxima aula:** Variáveis — tipos básicos (`int`, `float`, `double`, `char`), regras de nomenclatura, atribuição e constantes.
