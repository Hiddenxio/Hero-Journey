# Lista de Estrutura de Dados em C — enunciados (cru)

Resolva do zero, em C. Você decide as structs, as funções e a organização.
Não há código inicial de propósito.

Ordem recomendada: vetores/struct (1–3) antes de ponteiros/alocação dinâmica (4–5).

---

## 1. Agenda de Contatos
Crie uma agenda em que cada contato tenha **nome, endereço, telefone e CEP**.
- Armazene vários contatos.
- Permita **adicionar**, **listar** e **buscar** contatos (ex.: pela letra inicial do nome).

## 2. Cadastro de Produtos
Armazene uma lista de produtos com **nome e preço**.
- Leia os dados de **20 produtos**.
- **Ordene** a lista alfabeticamente pelo nome.
- **Incremente** o preço dos produtos com valor **inferior a 100**.

## 3. Cadastro de Funcionários
Armazene dados detalhados de funcionários com os campos:
**Nome, Idade, Sexo, CPF, Data de Nascimento, Código do Setor, Cargo e Salário**.
- Leia e armazene **5 funcionários**.
- Encontre: o **mais velho**, os do **sexo masculino** e os com **salário acima de 1000**.

## 4. Fila Dinâmica (FIFO)
Implemente as operações básicas de uma **fila** usando alocação dinâmica:
- **push**: inserir um novo nó no **final**.
- **pop**: remover o **primeiro** elemento.
- **buscar**: encontrar um valor na fila.
- **imprimir**: mostrar todos os elementos.

## 5. Pilha Dinâmica (LIFO)
Implemente uma **pilha** com ponteiro para o topo:
- **push**: empilhar (adicionar no topo).
- **pop**: desempilhar (remover do topo).

---

### Regras pra estudar melhor
- Teste cada programa com entradas variadas.
- Em fila/pilha: todo `malloc` tem que ter o `free` correspondente.
- Use o debugger pra acompanhar o fluxo.
