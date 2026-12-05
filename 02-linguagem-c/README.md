# ⚙️ Linguagem C

20 aulas em 9 módulos, e 16 exercícios para praticar.

## 🗺️ Mapa: módulo → aulas → exercícios

| # | Módulo | Aulas | Exercícios |
|---|---|---|---|
| 01 | [Introdução](aulas/01-introducao/) | 1.1 Introdução · 1.2 Debug e depuração | — |
| 02 | [Entrada e saída](aulas/02-entrada-e-saida/) | 2.1 `printf` · 2.2 `scanf` | [01-numeros](exercicios/01-numeros/) · [02-salario](exercicios/02-salario/) |
| 03 | [Variáveis e operadores](aulas/03-variaveis-e-operadores/) | 3.1 Variáveis, tipos e constantes · 3.2 Operadores aritméticos | [03-cronometro](exercicios/03-cronometro/) |
| 04 | [Estruturas de decisão](aulas/04-estruturas-de-decisao/) | 4.1 `if` e operadores relacionais · 4.1.1 Operadores lógicos · 4.2 `if/else` · 4.3 `switch` | [04-igualdades](exercicios/04-igualdades/) · [05-calculadora](exercicios/05-calculadora/) · [06-nota](exercicios/06-nota/) · [16-reajuste-salarial](exercicios/16-reajuste-salarial/) |
| 05 | [Estruturas de repetição](aulas/05-estruturas-de-repeticao/) | 5.1 `while` · 5.2 `do/while` · 5.3 `for` · 5.4 `break` e `continue` | [07-somatorias](exercicios/07-somatorias/) · [08-fibonacci](exercicios/08-fibonacci/) · [09-tabuada](exercicios/09-tabuada/) |
| 06 | [Vetores e strings](aulas/06-vetores-e-strings/) | 6.1 Vetores · 6.2 Strings | [13-vetores-primos](exercicios/13-vetores-primos/) |
| 07 | [Matrizes](aulas/07-matrizes/) | 7.0 Matrizes | [14-matrizes](exercicios/14-matrizes/) |
| 08 | [`struct`](aulas/08-struct/) | 8.0 Registros | [15-struct](exercicios/15-struct/) |
| 09 | [Funções](aulas/09-funcoes/) | 9.1 Funções e modularização · 9.2 `main` e projetos com vários arquivos | [10-custo-de-um-carro](exercicios/10-custo-de-um-carro/) · [11-salarios-e-funcoes](exercicios/11-salarios-e-funcoes/) · [12-energia](exercicios/12-energia/) |

Cada exercício tem o enunciado em comentário no topo do arquivo.

## ▶️ Como rodar

```bash
cd exercicios/09-tabuada
gcc -g -Wall tab.c -o tab.exe
./tab.exe
```
