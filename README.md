# 🗺️ A Jornada do Herói — do zero a dev

> Registro público da minha evolução como programador: o que estudei em cada etapa e os problemas que resolvi para praticar.

---

## 🔥 O chamado

Comecei a programar **do absoluto zero**, seguindo o curso **Borderless Coding** e cursos de apoio, com uma meta clara: me tornar um **desenvolvedor de nível global**.

Este repositório é a prova do caminho. Não é um portfólio de projetos prontos: é a trilha, com os passos tortos incluídos.

---

## 🧭 O mapa

```mermaid
flowchart LR
    A["🧠 Lógica<br/>(Python)"] --> B["⚙️ Linguagem C"]
    B --> C["🧱 Estrutura de Dados<br/>em C"]
    C --> D["🔜 Próximas fases"]
```

| Etapa | Estudo | Prática | Status |
|---|---|---|---|
| 🧠 [Lógica de Programação](01-logica-python/) | Introdução à lógica | 6 exercícios + 3 projetos em Python | ✅ Concluída |
| ⚙️ [Linguagem C](02-linguagem-c/) | 20 aulas em 9 módulos | 16 exercícios | ✅ Concluída |
| 🧱 [Estrutura de Dados em C](03-estrutura-de-dados/) | 88 aulas em 14 módulos | 2 de 6 exercícios feitos | 🏋️ Em prática |
| 🏋️ [Exercícios do Core](exercicios-do-core/) | — | Lista de algoritmos com as minhas soluções | 🔄 Em andamento |
| 🎓 [CS50x — Harvard](cs50x-harvard/) | Week 1: C | Problem Set 1: 3 de 3 entregues | 🔄 Em andamento |

Dentro de cada etapa, o README tem um **mapa que liga cada módulo às aulas e aos exercícios** em que pratiquei aquele conteúdo.

---

## 📂 Como está organizado

```
01-logica-python/
├── notas/          → o que estudei
└── exercicios/     → o que pratiquei
02-linguagem-c/
├── aulas/          → um módulo por pasta (01-introducao, 02-entrada-e-saida, ...)
└── exercicios/     → um exercício por pasta, enunciado no topo do arquivo
03-estrutura-de-dados/
├── aulas/          → um módulo por pasta (01-tipo-abstrato-de-dados, ..., 14-fila-de-prioridade)
└── exercicios/
cs50x-harvard/
└── week-1/         → um README por desafio, com o raciocínio (o código fica privado)
```

---

## 🛠️ Como rodar os exercícios

```bash
# C
gcc -g -Wall main.c -o main.exe
./main.exe

# Python
python arquivo.py
```

> As anotações foram escritas no [Obsidian](https://obsidian.md). Links no formato `[[Nome da nota]]` funcionam lá; no GitHub aparecem como texto.

---

*Estudo diário, evolução em público.*
