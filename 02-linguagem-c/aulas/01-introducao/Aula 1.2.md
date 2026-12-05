---
tags:
  - linguagem-c
  - debug
  - depuração
  - sintaxe
  - semântica
  - dev-cpp
  - breakpoint
---

# Linguagem C — Aula 1.2: Debug e Depuração

---

## 🐛 O que é Debugar?

Executar o código **passo a passo** para observar o que acontece em tempo de execução e identificar erros de lógica.

> [!TIP]
> **Anote seus erros.** Crie uma lista com o erro encontrado e sua solução. Quanto mais erros você conhecer, mais rápido você evolui.

---

## 🔤 Sintaxe vs Semântica

| | Sintaxe | Semântica |
|---|---|---|
| **O que é** | Regras da linguagem | Lógica do programa |
| **Erro exemplo** | Faltou `;` no final | Escreveu `Hello` mas queria `Hello World` |
| **Quem detecta** | Compilador (automático) | Programador (manual) |

> [!IMPORTANT]
> O compilador **só detecta erros de sintaxe**. Erros de semântica (lógica errada) são responsabilidade do programador — é exatamente para isso que serve o debug.

---

## 🛠️ Como Debugar no Dev-C++

### Passo 1 — Criar um Projeto
> Não abra o arquivo `.c` direto. Para debugar é obrigatório usar um projeto.

```
File → New → Project → Console Application → Linguagem C
```

### Passo 2 — Adicionar Breakpoint
- Clique no **número da linha** onde quer pausar
- A linha fica destacada em **vermelho** — não é erro, é um ponto de parada

### Passo 3 — Executar em modo Debug
- Use **`F5`** (Debug) em vez de `F10` (Execute normal)
- Na primeira vez: aceite configurar o ambiente quando perguntado

### Passo 4 — Navegar pelo código

| Ação | O que faz |
|---|---|
| **Next Line** | Avança uma linha por vez |
| **Continue** | Avança até o próximo breakpoint |

---

## ⚙️ Fluxo do Debug

```
Criar projeto → Escrever código → Marcar breakpoint (clique na linha) → F5 → Next Line / Continue
```

---

## 📌 Resumo da Aula

| Tópico | O que saber |
|---|---|
| Debug | Execução passo a passo para achar erros |
| Sintaxe | Regras da linguagem — detectada pelo compilador |
| Semântica | Lógica do programa — detectada pelo programador |
| Breakpoint | Clique no número da linha → fica vermelho |
| Executar debug | `F5` (não `F10`) |
| Next Line | Avança linha a linha |
| Continue | Avança até próximo breakpoint |

---

> [!WARNING]
> Para debugar é **obrigatório criar um Projeto** (`File → New → Project`). Abrir o `.c` direto não permite executar passo a passo.

---

> **Próxima aula:** Operações de entrada e saída — `printf` com especificadores de formato e sequências de escape.
