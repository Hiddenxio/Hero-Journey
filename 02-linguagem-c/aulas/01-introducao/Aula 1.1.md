---
tags:
  - linguagem-c
  - introdução
  - história
  - ambiente-de-desenvolvimento
  - printf
  - compilação
  - estrutura-básica
---

# Linguagem C — Aula 01: Introdução

---

## 🗂️ O que é esse curso?

- Foco em **lógica de programação** usando C como veículo
- Aprender C = aprender lógica + já sair com uma linguagem real na mão
- Prática é obrigatória: vídeo sem exercício **não funciona**

---

## 📜 Histórico

- Criada por **Dennis Ritchie** na Bell Labs em **1972**
- Surgiu para substituir o Assembly, que era diferente em cada processador
- Objetivo: **um código → múltiplas plataformas**

---

## 🌍 Onde C é usada hoje

| Área | Exemplo |
|---|---|
| Sistemas Operacionais | Windows, Linux |
| Sistemas Embarcados | Arduino, placas, carros, IoT |
| Desktop Stand-alone | Programas locais de alto desempenho |
| Telecomunicações | Sistemas de rede |
| Web (pontual) | WebAssembly, backends de baixo nível |

---

## ⚡ Características da Linguagem C

> [!IMPORTANT]
> **Alto desempenho** — C é compilada. Python e Java são interpretadas (têm camada intermediária), o que as torna mais lentas. C vai direto ao processador.

- **Próxima ao hardware** — manipula memória e dispositivos diretamente
- **Sintaxe mais rebuscada** — curva de aprendizado maior, mas te "caleja": migrar para outras linguagens depois fica mais fácil
- **Sem orientação a objetos** — isso é C++. Aqui o foco é lógica estruturada
- **Mercado sólido** — décadas de relevância, vagas abertas, salários internacionais competitivos
- **Não é voltada para web/mobile** — mas a lógica aprendida serve para qualquer área

---

## 🛠️ Ambiente de Desenvolvimento

- **IDE usada no curso:** `Dev-C++` (download em sourceforge.net)
- Interface simples e direta — ideal para quem está começando

---

## 📦 Estrutura Básica de um Programa em C

```c
#include <stdio.h>    // biblioteca de entrada e saída
#include <stdlib.h>   // necessária para system("pause")

int main() {
    printf("Hello, World!\n");  // imprime na tela
    system("pause");            // segura a tela ao executar pelo Windows
    return 0;                   // programa encerrado com sucesso
}
```

---

## 🔑 Conceitos-chave

### `#include <biblioteca.h>`
- Importa funcionalidades prontas para usar no seu código
- `stdio.h` → funções de **entrada e saída** (printf, scanf…)
- `stdlib.h` → funções utilitárias do sistema (system("pause")…)

### Função `main()`
- **Todo programa em C começa e vive dentro do `main()`**
- O que estiver entre as `{ }` é executado pela máquina

### `printf("texto\n")`
- Imprime texto na tela (saída de dados)
- `\n` = quebra de linha

### `system("pause")`
- Segura a tela esperando o usuário pressionar uma tecla
- Necessário para ver a saída ao rodar pelo Windows (fora do Dev-C++)

### `return 0`
- Retorno `0` = programa encerrado **sem erros**
- Retorno diferente de `0` = indicação de erro

---

## ⚙️ Processo: Escrever → Compilar → Executar

```
Código-fonte (.c)  →  Compilar (F9)  →  Executável (.exe)  →  Executar (F10)
```

> [!WARNING]
> **Sempre recompile após alterar o código.** Executar sem recompilar roda a versão anterior — erro clássico de iniciante.

---

## 🐛 Erros Comuns

> [!CAUTION]
> **Ponto e vírgula (`;`)** — quase todo comando em C termina com `;`. Esquecer é o erro mais comum de todos.
> O compilador aponta o erro **na linha seguinte** à que está com problema. Sempre olhe uma linha acima do erro indicado.

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| Origem | Dennis Ritchie, 1972, Bell Labs |
| Para quê serve | Sistemas, embarcados, alta performance |
| IDE | Dev-C++ |
| Estrutura mínima | `#include` + `main()` + `return 0` |
| Saída de dados | `printf()` |
| Compilar | F9 → gera `.exe` |
| Executar | F10 |
| Erro mais comum | Esquecer o `;` |

---

> **Próxima aula:** Estrutura sequencial e como debugar erros em C.
