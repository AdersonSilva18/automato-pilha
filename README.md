# Autômato de Pilha

Simulador de um Autômato com Pilha (PDA - Pushdown Automaton) implementado em C++. O programa verifica se uma palavra é aceita ou rejeitada com base em um conjunto de transições definidas, utilizando uma pilha como memória auxiliar.

## Como funciona

As transições são definidas no formato:

```
estado_origem, símbolo_leitura, símbolo_desempilha, símbolo_empilha, estado_destino
```

- `Z` representa pilha vazia (não empilha/desempilha).
- O estado final de aceitação deve ser `qf`.
- A palavra é aceita se, ao final da leitura, a pilha estiver vazia e o estado atual for `qf`.

## Pré-requisitos

- Compilador C++ com suporte a C++11 ou superior (g++, clang++, etc.)

## Como executar

1. Clone o repositório:
   ```bash
   git clone https://github.com/AdersonSilva18/automato-pilha.git
   cd automato-pilha
   ```

2. Compile o projeto:
   ```bash
   g++ -o automato main.cpp
   ```

3. Execute:
   ```bash
   ./automato
   ```

## Exemplo

Com as transições padrão definidas no código, a palavra `aabbc` é testada e o programa imprime se ela foi **aceita** ou **rejeitada** pelo autômato.
