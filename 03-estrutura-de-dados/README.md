# 🧱 Estrutura de Dados em C

✅ **88 de 88 aulas estudadas.** Agora estou na **fase de prática**.

## 🗺️ Mapa dos módulos

| # | Módulo | Aulas | O que aprendi |
|---|---|---|---|
| 01 | [Tipo Abstrato de Dados](aulas/01-tipo-abstrato-de-dados/) | 1–2 | O que é um TAD e como separar a interface (`.h`) da implementação (`.c`) |
| 02 | [Lista sequencial estática](aulas/02-lista-sequencial-estatica/) | 3–9 | Lista em vetor: criar, inserir, remover e buscar |
| 03 | [Lista dinâmica encadeada](aulas/03-lista-dinamica-encadeada/) | 10–15 | Nós ligados por ponteiros, com `malloc`/`free` |
| 04 | [Lista duplamente encadeada](aulas/04-lista-duplamente-encadeada/) | 16–21 | Nós com ponteiro para o anterior e para o próximo |
| 05 | [Lista circular](aulas/05-lista-circular/) | 22–27 | O último nó aponta de volta para o primeiro |
| 06 | [Lista com nó descritor](aulas/06-lista-com-no-descritor/) | 28–30 | Um nó extra que guarda início, fim e tamanho |
| 07 | [Filas](aulas/07-filas/) | 31–37 | FIFO (primeiro a entrar, primeiro a sair), estática e dinâmica |
| 08 | [Pilhas](aulas/08-pilhas/) | 38–44 | LIFO (último a entrar, primeiro a sair), estática e dinâmica |
| 09 | [Busca](aulas/09-busca/) | 45–46 | Busca linear, ordenada e binária, inclusive em vetor de `struct` |
| 10 | [Ordenação](aulas/10-ordenacao/) | 47–55, 66 | Bubble, Insertion, Selection, Merge, Quick, Heap, `qsort()` e ordenação externa |
| 11 | [Grafos](aulas/11-grafos/) | 56–65 | Representação, busca em profundidade (DFS), em largura (BFS) e Dijkstra |
| 12 | [Árvores binárias](aulas/12-arvores-binarias/) | 67–77 | Árvore binária, percursos e árvore binária de busca (ABB) |
| 13 | [Árvores AVL](aulas/13-arvores-avl/) | 78–84 | Balanceamento com rotações |
| 14 | [Fila de prioridade](aulas/14-fila-de-prioridade/) | 85–88 | Array ordenado e heap binária |

> A Aula 66 (Ordenação Externa) fica no módulo de Ordenação pelo assunto, embora no curso ela venha depois de Grafos.

## 🏋️ Exercícios

| Exercício | Módulo praticado | O que faz | Status |
|---|---|---|---|
| [01-agenda-de-contatos](exercicios/01-agenda-de-contatos/) | `struct` + vetor, busca | Cadastra e busca contatos | ✅ Feito |
| [02-heap-binaria](exercicios/02-heap-binaria/) | 14 · Fila de prioridade | Fila de prioridade com heap binária (`.h` + `.c`) | ✅ Feito |
| [03-cadastro-de-produtos](exercicios/03-cadastro-de-produtos/) | 10 · Ordenação | Cadastra produtos e ordena pelo nome | ⏳ A fazer |
| [04-cadastro-de-funcionarios](exercicios/04-cadastro-de-funcionarios/) | `struct` + vetor, busca | Cadastra funcionários e filtra por idade, sexo e salário | ⏳ A fazer |
| [05-fila-dinamica](exercicios/05-fila-dinamica/) | 07 · Filas | Fila (FIFO) com lista encadeada | ⏳ A fazer |
| [06-pilha-dinamica](exercicios/06-pilha-dinamica/) | 08 · Pilhas | Pilha (LIFO) com lista encadeada | ⏳ A fazer |

## ▶️ Como rodar

```bash
cd exercicios/02-heap-binaria
gcc -g -Wall main.c filaPrioridade.c -o main.exe
./main.exe
```
