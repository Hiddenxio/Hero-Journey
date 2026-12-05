---
tags:
  - lógica-de-programação
  - algoritmos
  - pseudocódigo
  - fluxograma
  - python
  - ciclo-de-desenvolvimento
---

# Curso Lógica de Programação Completo 2021 [Iniciantes] + Desafios + Muita prática

[Dev Aprender](https://www.youtube.com/@DevAprender)

---

# 📺 #Aula1: Por que um software é criado?

Todo software surge por um motivo específico. O objetivo principal sempre se divide em duas vertentes:

---

## 💡 1. Soluções para Problemas do Dia a Dia

Os softwares facilitam a vida cotidiana resolvendo dores e necessidades reais.

### 📌 Exemplos Clássicos:
* **🎬 Netflix:** Resolve o problema de ter que ir fisicamente a uma locadora para assistir a um filme.
* **🔍 Google:** Resolve o problema de pesquisar informações manualmente em enciclopédias físicas.
* **📸 Instagram:** Resolve o problema de compartilhar fotos e momentos em tempo real com amigos.

---

## ⚙️ 2. Automação e Otimização de Processos

Serve para executar tarefas de forma automática, economizando tempo e eliminando falhas humanas.

### 🔌 O que podemos automatizar?
* **💡 Iluminação Pública:** Sensores automáticos detectam a ausência de luz e acendem postes sozinhos, otimizando o consumo elétrico.
* 🌐 **Tarefas na Web:** Interagir com páginas, preencher formulários e extrair informações de sites.
* 📁 **Manipulação de Arquivos:** Criar, preencher, copiar e enviar planilhas, PDFs, textos e imagens.
* 📧 **E-mails:** Criação, leitura e envio automático de mensagens.
* 🖱️ **Uso do Computador:** Automatizar cliques de mouse e digitação de teclado.

> [!IMPORTANT]
> **Regra Geral:** Qualquer processo repetitivo que você faça em um computador ou celular pode ser automatizado, de forma parcial ou total, através da programação.

---

# 📺 #Aula2: Ciclo de Desenvolvimento de Software
Como um software é criado do zero e o papel da Lógica.

```mermaid
flowchart TD
    E1["Estágio 1: Idealização<br>(Ter a ideia / resolver a dor)"] --> E2["Estágio 2: Especificação de Requisitos<br>(Definir o que o sistema fará)"]
    E2 --> E3["Estágio 3: Validação da Solução<br>(Desenhar telas e fluxos)"]
    E3 --> E4["Estágio 4: Desenvolvimento e Testes<br>💻 🧠 Onde entra a Lógica!"]
    E4 --> E5["Estágio 5: Implantação e Entrega<br>(Colocar no ar para o usuário)"]
    E5 --> E1
    
    style E4 fill:#ffd54f,stroke:#ffb300,stroke-width:2px
```

### 🔄 Os 5 Estágios do Ciclo:

1. **Estágio 1 - Idealização:**
   * Identificar o problema a ser resolvido e idealizar a solução (software).
2. **Estágio 2 - Especificação de Requisitos:**
   * Detalhar todas as regras e funções que o sistema precisa ter.
3. **Estágio 3 - Validação da Solução:**
   * Criar protótipos de tela para validar a ideia antes de programar.
4. **Estágio 4 - Desenvolvimento e Testes:**
   * **Escrever o código** e garantir que ele funcione sem erros.
5. **Estágio 5 - Implantação e Entrega:**
   * Publicar o software para que os usuários finais tenham acesso a ele.

---

### 🧠 Onde a Lógica de Programação se encaixa nisso?

A **Lógica de Programação** é a peça fundamental no **Estágio 4 (Desenvolvimento e Testes)**:

* **Traduzir Ideias em Instruções:** O computador é uma máquina que não pensa por si própria. A lógica de programação é a habilidade de estruturar um **passo a passo detalhado e organizado (algoritmo)** para ensinar a máquina como resolver o problema especificado nos estágios anteriores.
* **Resolução de Problemas:** Ela serve para estruturar os caminhos e decisões que o software deve tomar (ex: *"Se o pagamento for aprovado, libere o acesso; caso contrário, mostre uma mensagem de erro"*).

---

# 📺 #Aula3: O Problema que Todo Iniciante Enfrenta

> [!NOTE]
> 🎯 *"Tudo começa na análise crítica do problema."*
> Antes de escrever qualquer linha de código, o passo mais importante é entender profundamente o problema que você quer resolver.

---

## 😅 Todos passam por isso

É normal sentir dificuldades no início da jornada. Esses são os 4 estágios comuns de todo programador iniciante:

* **🐢 Normal #1 — Vai escrever código lentamente**
  * Você ainda está aprendendo a sintaxe e a lógica ao mesmo tempo. O ritmo aumenta com a prática.

* **🔄 Normal #2 — Vai resolver os mesmos problemas em situações diferentes**
  * O mesmo conceito aparecendo em contextos distintos é a forma que o cérebro fixa o conhecimento.

* **⚠️ Normal #3 — Vai se achar incapaz / insuficiente**
  * A síndrome do impostor é real e universal. Ela é temporária e faz parte do processo.

* **🚀 Normal #4 — Vai gradualmente conseguir solucionar problemas mais facilmente**
  * Com consistência, o reconhecimento de padrões vira automático e o desenvolvimento flui naturalmente.


# 📺 #Aula4: Aprenda a Resolver Problemas Através da Análise Crítica

> [!IMPORTANT]
> 💬 *"Saber analisar e resolver um problema é mais importante que decorar os comandos de uma linguagem de programação!"*
> — **Jhonatan de Souza**

---

## 🧠 O que é Análise Crítica?

Antes de escrever qualquer código, o programador precisa **pensar** — entender o problema por completo antes de tentar resolvê-lo.

### 💼 Problema #1 — Meu Salário por Hora

> Escreva um programa que retorne o **valor hora** de um funcionário com base no seu **salário mensal** e **horas trabalhadas por mês**.

#### 🔍 Aplicando a Análise Crítica:

**1. Quais são as entradas (o que preciso saber)?**
* 💰 Salário mensal do funcionário
* ⏱️ Total de horas trabalhadas por mês

**2. Qual é a saída (o que preciso retornar)?**
* 📊 O valor de **1 hora de trabalho**

**3. Qual é o processo (como calculo)?**
* `Valor por Hora = Salário Mensal / Horas Trabalhadas no Mês`

**Exemplo prático:**
* Salário: R$ 3.000,00
* Horas/mês: 160h
* **Resultado: R$ 3.000 / 160 = R$ 18,75 por hora** ✅

---

# 📺 #Aula5: O que são Algoritmos e Como Montá-los do Zero

## 💡 1. O que é um Algoritmo?

> *"Um algoritmo é simplesmente uma série de instruções a serem seguidas, para resolver um problema."*

---

## ⏰ 2. Quando algoritmos devem ser criados?

Sempre que queremos montar uma **sequência de passos necessários** para solucionar um problema.

---

## 🔎 #Método5Qs — Para Montar um Algoritmo

> [!NOTE]
> Analise criticamente o problema e descubra as respostas para as 5 perguntas abaixo.
> *(Tente explicar o problema para você mesmo em voz alta. Pesquise e investigue até compreendê-lo completamente.)*

| # | Pergunta | O que define |
|---|----------|--------------|
| 1️⃣ | **Quais são os dados de entrada necessários?** | O que o programa precisa receber |
| 2️⃣ | **O que devo fazer com estes dados?** | O processamento / lógica central |
| 3️⃣ | **Quais são as restrições deste problema?** | Limites, regras e condições especiais |
| 4️⃣ | **Qual é o resultado esperado?** | O que o programa deve retornar / exibir |
| 5️⃣ | **Qual é a sequência de passos para chegar ao resultado?** | O algoritmo em si — passo a passo |

---

### 📱 Exemplo Prático — Problema 1: Ligar para Alguém

> Monte um algoritmo necessário para **ligar para um amigo**.

**1️⃣ Quais são os dados de entrada necessários?**
* Um telefone
* Um número de celular

**2️⃣ O que devo fazer com estes dados?**
* Usar o celular para discar o número do meu amigo

**3️⃣ Quais são as restrições deste problema?**
* Caso meu amigo não atenda, devo deixar uma mensagem dizendo: *"me ligue de volta"*

**4️⃣ Qual é o resultado esperado?**
* Conseguir falar com meu amigo

**5️⃣ Qual é a sequência de passos?**
1. Pegar o telefone
2. Se estiver travado por senha, destravar o celular
3. Verificar se há sinal da operadora
4. Navegar até o discador do celular
5. Digitar o número do amigo
6. Apertar o botão de "ligar"
7. Aguardar a ligação completar
8. **Se** a ligação completar → conversar com ele ✅
9. **Se** a ligação não completar → deixar uma mensagem dizendo *"me ligue de volta"* 📩

---

# 📺 #Aula6: 4 Conceitos OBRIGATÓRIOS ser capaz de resolver problemas!

Para conseguir resolver qualquer problema através da programação, existem **4 conceitos fundamentais** que você é obrigado a dominar. Eles são os pilares de qualquer linguagem de programação:

```mermaid
flowchart LR
    C["🧠 4 Conceitos Obrigatórios"]
    
    C --> V["📦 1. Variáveis"]
    C --> CO["🚦 2. Condicionais"]
    C --> L["🔁 3. Laços de Repetição"]
    C --> CL["📋 4. Coleções"]
    
    style C fill:#5c6bc0,stroke:#3f51b5,stroke-width:2px,color:#fff
    style V fill:#4caf50,stroke:#388e3c,stroke-width:2px,color:#fff
    style CO fill:#ff9800,stroke:#f57c00,stroke-width:2px,color:#fff
    style L fill:#00bcd4,stroke:#0097a7,stroke-width:2px,color:#fff
    style CL fill:#9c27b0,stroke:#7b1fa2,stroke-width:2px,color:#fff
```

| Conceito | Descrição Simples | Exemplo do Dia a Dia |
| :--- | :--- | :--- |
| **1️⃣ Variáveis** | Guardam informações na memória. | Lembrar o nome de uma pessoa ou anotar uma data. |
| **2️⃣ Condicionais** | Tomam decisões baseadas em regras ("Se... então..."). | Se estiver chovendo, leve um guarda-chuva; senão, não leve. |
| **3️⃣ Laços de Repetição** | Repetem uma ação várias vezes (Loops). | Dar voltas em uma pista até completar o treino. |
| **4️⃣ Coleções** | Guardam múltiplos dados agrupados em um só lugar. | Uma lista de compras do supermercado. |


---

# 📺 #Aula7: Criando soluções em Pseudocódigo do básico ao avançado

Para estruturar e planejar um programa antes de codificar, os desenvolvedores usam duas abordagens de design lógico: o **Pseudocódigo** e os **Fluxogramas**.
## 📝 1. Pseudocódigo

> [!NOTE]
> **O que é o Pseudocódigo?**
> O pseudocódigo é uma descrição dos passos necessários para resolver um determinado problema em uma **linguagem natural** (como o Português), que **não está ligada diretamente** a uma linguagem de programação específica.

### 💡 Por que ele é fundamental?
* Funciona como uma ponte (um "rascunho") entre o pensamento humano e a escrita de código.
* Evita que o iniciante trave tentando aprender lógica e sintaxe complexa ao mesmo tempo.
* É legível por qualquer pessoa, independente da linguagem que ela use (Python, C#, Java, etc.).

### ⚙️ #SintaxedoPseudocódigo

Para escrevermos nossos pseudocódigos de forma organizada e padronizada, utilizamos algumas palavras-chave fundamentais para representar o fluxo e ações do programa:

* **`input`**: palavra usada para receber dados do usuário.
* **`print`**: palavra usada para exibir o resultado ou alguma informação no console.
* **`if condição`**: condicional que controla se algo deve ou não ser feito (Se...).
* **`else`**: cláusula a ser executada caso nenhuma condicional `if` anterior seja atendida (Senão...).
* **`loop de X a Y`**: laço de repetição que irá iterar/repetir de um valor X até um valor Y.
* **`loop X em Y`**: laço de repetição que irá iterar X em uma coleção Y.
* **`while X`**: laço de repetição que acontecerá enquanto uma condição X for verdadeira.

---

### 💼 Exemplo Prático 1: Valor por Hora (Pseudocódigo)

Abaixo está a sequência de passos necessária para calcular o valor por hora de um funcionário descrita em pseudocódigo utilizando as palavras-chave acima:

```text
input salario_mensal
input horas_trabalhadas_por_mes
valor_hora = salario_mensal / horas_trabalhadas_por_mes
print valor_hora
```

---

## 📝 Desafio Prático: Problema 2 — Exibir o maior dos dois números (Sem Gabarito)

Agora é a sua vez de criar uma solução usando pseudocódigo!

> [!TIP]
> **Enunciado:**
> Escreva um programa que receba dois valores do usuário e exiba na tela qual deles é o maior.

### 🧠 Instruções de Resolução:
1. Use a sintaxe correta do pseudocódigo (`input`, `print`, `if`, `else`).
2. Receba dois números do usuário.
3. Compare os dois números usando uma condicional (`if`).
4. Exiba (`print`) o número que for maior.

### ✍️ Espaço para sua Resolução (Escreva seu Pseudocódigo abaixo):
```text
# Escreva seu pseudocódigo aqui:

imput primeiro_valor 
imput segundo_valor
if primeiro_valor > segundo 
print "o primeiro valor é maior"
else segundo > primeiro 
print " o segundo é maior "
```

---

# 📺 #Aula8: Criando soluções com Fluxogramas

O **fluxograma** é a representação gráfica e visual do pseudocódigo. Ele mapeia os passos do programa através de formas geométricas padronizadas conectadas por setas que indicam o sentido do fluxo.

### 📐 Símbolos Padronizados e Seus Significados:

| Símbolo Visual | Nome do Bloco | Função / Descrição Lógica |
| :---: | :--- | :--- |
| ➡️ | **Linha de Fluxo** (Seta) | Indica o fluxo da lógica ao se conectar com os outros símbolos. |
| 🟢 | **Inicio/Fim** (Retângulo Arredondado) | Representa o início ou fim do fluxograma. |
| 🔵 | **Entrada/saída** (Paralelograma) | Usado para receber entrada ou saída de dados. |
| 🟣 | **Processamento** (Retângulo) | Usado para operações matemáticas ou manipulação de dados. |
| 🟡 | **Decisão** (Losango) | Usado para tomada de decisão entre duas ou mais alternativas. |

---

### 🎨 Exemplo Visual (Fluxograma — Exibir o maior dos dois números):

Abaixo está o fluxograma que representa graficamente a lógica para comparar dois números e exibir o maior deles, utilizando as cores padronizadas correspondentes a cada tipo de bloco:

```mermaid
flowchart TD
    Start([Iniciar]) --> Input1[/receber primeiro valor/]
    Input1 --> Input2[/receber segundo valor/]
    Input2 --> Diff{valor 1 é diferente de valor 2?}
    
    Diff -- não --> Equal([exibir 'os valores são iguais'])
    Diff -- sim --> Compare{valor 1 > valor 2?}
    
    Compare -- sim --> Greater1([exibir 'valor 1 é maior que valor 2'])
    Compare -- não --> Greater2([exibir 'valor 2 é maior que valor 1'])
    
    style Start fill:#2ecc71,stroke:#27ae60,stroke-width:2px,color:#fff
    style Input1 fill:#3498db,stroke:#2980b9,stroke-width:2px,color:#fff
    style Input2 fill:#3498db,stroke:#2980b9,stroke-width:2px,color:#fff
    style Diff fill:#f1c40f,stroke:#d35400,stroke-width:2px,color:#2c3e50
    style Compare fill:#f1c40f,stroke:#d35400,stroke-width:2px,color:#2c3e50
    style Equal fill:#3498db,stroke:#2980b9,stroke-width:2px,color:#fff
    style Greater1 fill:#3498db,stroke:#2980b9,stroke-width:2px,color:#fff
    style Greater2 fill:#3498db,stroke:#2980b9,stroke-width:2px,color:#fff
```

---

# 📺 #Aula9: Seu primeiro programa em Python

Depois de planejarmos nossa lógica usando **Pseudocódigo** e **Fluxogramas**, chegou a hora de dar vida ao nosso algoritmo escrevendo nosso primeiro programa em uma linguagem real: o **Python**!


meu primeiro projeto : 
```python
print('hello world')
```

aula1.py   VARIÁVEIS exmplos : 

```python
# variáveis 
velocidade_net = 10 
print(velocidade_net)

# numbers 
nota_filme = 8.5
	print(nota_filme)

# valores boleanos ( True or False [sempre MAIUSCULO] )
esta_aberto = True 


# strings 
nome_do_curso = 'lógica de programação'
```


como variaveis seriam usadas em um programa real ? 

caso 1 : 
escreva um programa que retorne o valor hora hora  de um funcionario com base no seu salario mensal e horas trabalhadas por mês. 

```
input salario_mensal
input horas_trabalhadas_por_mes 
print valor_hora
``
```

```python
salario_mensal = input('qual é o seu salario mensal? ')
horas_mes = input('quantas horas trabalhadas? ')
valor_hora = int(salario_mensal) / int(horas_mes)
print(valor_hora)

```
