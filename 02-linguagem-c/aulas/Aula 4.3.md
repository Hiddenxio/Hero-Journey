---
tags:
  - linguagem-c
  - estrutura-de-decisão
  - switch
  - case
  - break
  - default
  - desvio-de-fluxo
---

# Linguagem C — Aula 4.3: Comando `switch` / `case`

---

## 🎛️ Quando o `if/else` não basta

O `if/else` decide entre **dois** caminhos. Mas e quando existem **vários** caminhos possíveis, todos dependendo do valor de **uma mesma variável**?

**Exemplo — calculadora:**
- Digitou `1` → soma
- Digitou `2` → subtração
- Digitou `3` → multiplicação
- Digitou `4` → divisão
- Digitou qualquer outra coisa → opção inválida

Dá para resolver com uma cadeia de `if` encadeados, mas o `switch` deixa isso muito mais limpo e legível.

> [!IMPORTANT]
> O `switch` é como uma **sequência de comparações de igualdade** sobre uma única variável. Apenas **um** bloco é executado — todos os outros são ignorados.

---

## 🚫 A Limitação Central

> [!CAUTION]
> **O `switch` compara SOMENTE igualdade.**
> Não existe `case > 7:` nem `case <= 4:`. Se a sua lógica precisa de maior, menor, faixa de valores ou operadores lógicos, o comando certo é o `if/else`.

| Precisa comparar | Use |
|---|---|
| Igualdade com valores fixos (`1`, `2`, `'A'`) | `switch` |
| Maior, menor, faixas, `&&`, `\|\|` | `if / else` |

---

## 📐 Sintaxe

```c
switch (variavel) {
    case v1:
        // bloco de comandos 1
        break;

    case v2:
        // bloco de comandos 2
        break;

    case vN:
        // bloco de comandos N
        break;

    default:
        // bloco de comandos padrao
}
```

| Elemento | Função |
|---|---|
| `switch (variavel)` | Define **qual** variável será comparada |
| `case v1:` | Se a variável for **igual** a `v1`, executa este bloco. Note os **dois-pontos** |
| `break;` | **Encerra** o `switch` — impede que os próximos blocos executem |
| `default:` | Executa quando **nenhum** `case` foi atendido. **Opcional** |

> [!NOTE]
> Dentro de um `case` cabe qualquer coisa: `printf`, atribuição, e até um `if/else` inteiro. Não é um espaço restrito — é um bloco de comandos comum.

---

## ⛔ O `break` e o Efeito Cascata

O `break` não é decoração — ele **encerra** o `switch`.

> [!WARNING]
> **Sem `break`, a execução "vaza" para os `case` seguintes.**
> A máquina entra no `case` correspondente e continua executando **tudo o que vem abaixo**, ignorando os rótulos dos próximos `case`, até encontrar um `break` ou o `}` final.

```c
// ❌ Sem break — digitando 1, imprime TRES linhas
switch (d) {
    case 1:
        printf("Domingo \n");
    case 2:
        printf("Segunda \n");
    case 3:
        printf("Terca \n");
}
```
```
Saída ao digitar 1:
Domingo
Segunda
Terca
```

Esse é um dos bugs mais difíceis de enxergar para quem está começando — o código compila sem nenhum aviso.

---

## 💻 Exemplo Prático — Dia da Semana por Extenso

**Regra:** o usuário digita um número de 1 a 7 e o programa imprime o dia correspondente. Qualquer outro valor → mensagem de erro.

```c
#include <stdio.h>

int main() {

    int d;                                              // linha 5

    printf("Insira o valor de um dia da semana: \n");   // linha 7
    scanf("%d", &d);                                    // linha 8

    switch (d) {                                        // linha 10
        case 1:
            printf("Domingo \n");
            break;
        case 2:
            printf("Segunda-feira \n");
            break;
        case 3:
            printf("Terca-feira \n");
            break;
        case 4:
            printf("Quarta-feira \n");
            break;
        case 5:
            printf("Quinta-feira \n");
            break;
        case 6:
            printf("Sexta-feira \n");
            break;
        case 7:
            printf("Sabado \n");
            break;
        default:
            printf("Valor invalido! \n");
    }

    return 0;
}
```

---

## 🧪 Testando

**Teste 1 — valor no meio da lista:**
```
Insira o valor de um dia da semana: 3
Terca-feira
```
`d == 3` → entra no `case 3`, imprime e o `break` encerra. Os `case` 4, 5, 6 e 7 nem são avaliados.

**Teste 2 — primeiro valor:**
```
Insira o valor de um dia da semana: 1
Domingo
```

**Teste 3 — valor fora da lista:**
```
Insira o valor de um dia da semana: 8
Valor invalido!
```
Não existe oitavo dia da semana. Nenhum `case` bateu → cai no `default`.

> [!TIP]
> Sempre pense em **quais valores não estão previstos** (`0`, `8`, `-3`, `99`) e trate-os no `default`. Programa que não avisa o usuário sobre entrada inválida parece quebrado.

---

## 🐛 Erros Comuns

> [!WARNING]
> **1. Tentar comparar maior/menor** — `case > 7:` não existe. `switch` é só igualdade.
> **2. Esquecer o `break`** — a execução vaza para os `case` seguintes. Compila sem aviso.
> **3. Usar `;` no lugar de `:`** — é `case 1:` com **dois-pontos**, não ponto-e-vírgula.
> **4. Usar `float` no `switch`** — só funciona com tipos inteiros (`int`, `char`). Nota `7.5` não pode ser testada com `switch`.
> **5. Valores repetidos nos `case`** — dois `case 3:` no mesmo `switch` é erro de compilação.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| `switch` | Decide entre **múltiplos** caminhos a partir de **uma** variável |
| Comparação | **Apenas igualdade** — nunca maior, menor ou faixas |
| `case v:` | Rótulo com **dois-pontos**; executa se a variável for igual a `v` |
| `break;` | Obrigatório na prática — encerra o `switch` |
| Sem `break` | Execução vaza para os `case` seguintes |
| `default:` | Opcional; captura tudo que nenhum `case` pegou |
| Tipos aceitos | `int` e `char` — não aceita `float` |
| Quando usar `if` | Comparações de ordem, faixas ou operadores lógicos |

---

## ✅ Antes de Avançar

> [!IMPORTANT]
> Este é o fim do bloco de **estruturas de decisão**. Antes de seguir para o próximo módulo, garanta que você consegue, sem consultar:
>
> - Montar condições com `>`, `<`, `>=`, `<=`, `==`, `!=`
> - Combinar condições com `&&`, `||` e `!`
> - Escolher entre `if`, `if/else` e `switch` conforme o problema
>
> **Resolva os exercícios até o final.** Pesquise, veja exemplos, confira o gabarito e os casos de teste quando travar — mas não avance sem ter feito.

---

> **Próxima aula:** **estruturas de repetição** — o comando `while` e a lógica de repetir um bloco de comandos enquanto uma condição for verdadeira.
