# 🚗 Estacionamento do Seu Zé

Sistema de gerenciamento de estacionamento desenvolvido em **C**, utilizando o conceito de **Pilha (Stack)** para controlar a entrada e saída dos veículos.

O projeto simula um estacionamento com capacidade máxima de **10 carros**, onde os veículos são organizados de acordo com o princípio **LIFO (Last In, First Out)** — o último carro a entrar é o primeiro a sair.

## 🎯 Objetivo

O objetivo do projeto é aplicar conceitos de **Estruturas de Dados**, especialmente o funcionamento de uma **Pilha**, por meio da simulação de um estacionamento.

Quando um carro precisa sair e existem outros veículos posicionados à sua frente, esses carros precisam ser temporariamente deslocados para permitir a saída do veículo desejado.

O sistema registra esses deslocamentos e informa ao usuário quantas vezes o veículo precisou ser deslocado durante sua remoção.

## ⚙️ Funcionalidades

* 🚘 **Ocupar vaga**

  * Adiciona um novo veículo ao estacionamento.
  * Verifica se ainda existem vagas disponíveis.
  * Registra a placa do veículo.

* 🚧 **Desocupar vaga**

  * Permite remover um veículo informando sua placa.
  * Desloca temporariamente os veículos que estão à frente.
  * Reorganiza os veículos após a remoção.
  * Informa a quantidade de deslocamentos realizados.

* 📋 **Listar carros**

  * Exibe todos os veículos atualmente estacionados.
  * Mostra a vaga ocupada por cada veículo.
  * Exibe a quantidade de deslocamentos registrados.

* 🅿️ **Representação visual**

  * Exibe uma representação textual do estacionamento diretamente no terminal.
  * Mostra as placas dos veículos presentes nas vagas.

* 🚪 **Sair**

  * Encerra o sistema.

## 🧠 Estrutura de Dados

O projeto utiliza uma **Pilha (Stack)** para representar os veículos estacionados.

A pilha possui capacidade máxima de **10 carros** e utiliza a variável `topo` para controlar a posição do último veículo inserido.

```text
Entrada de carros

     ┌───────────┐
     │  ABC-1234 │ ← Topo
     ├───────────┤
     │  DEF-5678 │
     ├───────────┤
     │  GHI-9012 │
     └───────────┘
```

Como uma pilha segue o princípio **LIFO**, o último veículo inserido é o primeiro que pode ser retirado diretamente.

Caso seja necessário retirar um veículo que esteja abaixo de outros, os veículos acima dele são temporariamente armazenados em uma segunda pilha e depois devolvidos ao estacionamento.

## 📊 Capacidade

O estacionamento possui capacidade para:

**10 veículos**

A capacidade é definida pela constante:

```c
#define MAX_CARROS 10
```

## 🛠️ Tecnologias utilizadas

* **Linguagem C**
* **Code::Blocks**
* Biblioteca `stdio.h`
* Biblioteca `stdlib.h`
* Biblioteca `string.h`
* Biblioteca `locale.h`

## 📚 Conceitos aplicados

O projeto trabalha diversos conceitos fundamentais da programação em C:

* Estruturas (`struct`);
* Vetores;
* Strings;
* Funções;
* Ponteiros e manipulação de memória;
* Estruturas de dados;
* Pilhas;
* Princípio LIFO;
* Estruturas condicionais;
* Estruturas de repetição;
* Manipulação de caracteres;
* Entrada e saída de dados;
* Organização de código em funções.

## 🚀 Como executar

### Pré-requisitos

É necessário possuir um compilador C e, preferencialmente, o **Code::Blocks** instalado.

### Execução

1. Clone o repositório:

```bash
git clone https://github.com/SEU-USUARIO/SEU-REPOSITORIO.git
```

2. Abra o projeto no **Code::Blocks**.

3. Compile o código.

4. Execute o programa.

O sistema será executado diretamente no **terminal/console**.

## 📋 Menu

Ao iniciar o programa, são disponibilizadas as seguintes opções:

```text
[1] OCUPAR VAGA
[2] DESOCUPAR VAGA
[3] LISTAR CARROS
[4] SAIR DO ESTACIONAMENTO
```

## 📚 Finalidade acadêmica

Este projeto foi desenvolvido com finalidade **acadêmica**, tendo como foco a aplicação prática dos conceitos de **Estruturas de Dados em C**, especialmente a utilização de pilhas.

A simulação de um estacionamento foi utilizada como forma de representar visualmente e de maneira prática o funcionamento da estrutura **LIFO**.

## 👨‍💻 Autores

**Leandro Davi Borges Costa**

**Matheus Henrique Fernandes Martins**

---

⭐ Se este projeto foi útil ou interessante para você, considere deixar uma estrela no repositório!
