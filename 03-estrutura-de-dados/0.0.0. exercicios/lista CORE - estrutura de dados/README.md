# Lista CORE — Estrutura de Dados em C

Exercícios da lista do Documento Auxiliar CORE. Cada arquivo tem o enunciado
em comentário no topo, a `struct` já definida e as funções como esqueleto com
`TODO` para você preencher.

## Exercícios

| # | Arquivo | Tema | Conceito |
|---|---------|------|----------|
| 1 | `1_agenda_contatos.c` | Agenda de contatos | vetor + struct, buscar |
| 2 | `2_cadastro_produtos.c` | Cadastro de produtos | ordenação alfabética |
| 3 | `3_cadastro_funcionarios.c` | Cadastro de funcionários | struct com vários campos |
| 4 | `4_fila_dinamica.c` | Fila (FIFO) | lista encadeada + malloc/free |
| 5 | `5_pilha_dinamica.c` | Pilha (LIFO) | lista encadeada + malloc/free |

Sugestão de ordem: faça 1 → 2 → 3 (vetores/struct) antes de 4 → 5 (ponteiros
e alocação dinâmica), como recomenda o próprio documento.

## Como compilar e rodar (um exemplo)

```bash
gcc 1_agenda_contatos.c -o agenda
./agenda
```

No Windows, se usar o MinGW, o executável sai como `agenda.exe`:

```bash
gcc 1_agenda_contatos.c -o agenda.exe
./agenda.exe
```

## Dicas (do próprio documento)

- Comece simples: vetores e structs antes de ponteiros e alocação dinâmica.
- Use um debugger para entender o fluxo e achar erros.
- Teste com entradas variadas para garantir que funciona em vários cenários.
