# min-heap-cpp

## O que é um Min Heap?

É uma árvore binária completa em que cada nó é menor ou igual aos seus filhos, então o menor elemento fica sempre na raiz. A árvore é guardada em um vetor:

- pai do nó `i`: `(i - 1) / 2`
- filho esquerdo: `2 * i + 1`
- filho direito: `2 * i + 2`

## Operações

| Operação | Descrição | Complexidade |
|----------|-----------|--------------|
| Inserir | Coloca o valor no fim do vetor e o faz subir até a posição correta | O(log n) |
| Remover o menor | Remove a raiz, move o último elemento para o topo e o faz descer | O(log n) |
| Ver o menor | Retorna a raiz sem removê-la | O(1) |
| Imprimir | Mostra o vetor do heap | O(n) |

## Como compilar e executar

Com o g++:

```
g++ main.cpp -o min_heap -std=c++11
./min_heap
```

Ou abra o `main.cpp` no Dev-C++ e pressione **F11**.

## Exemplo de execução

Inserindo os valores 98, 8, 3732, 935 e 2, e depois removendo o menor:

```
===== MIN HEAP =====
1 - Inserir
2 - Remover o menor
3 - Ver o menor
4 - Imprimir heap
0 - Sair
Opcao: 4
Heap: 2 8 3732 935 98

Opcao: 2
Removido: 2

Opcao: 3
Menor elemento: 8

Opcao: 4
Heap: 8 98 3732 935
```

O heap não é um vetor ordenado. A regra é só que cada pai seja menor que seus filhos. Neste exemplo, o 8 é pai do 98 e do 3732, e o 98 é pai do 935:

```
        8
       / \
     98   3732
    /
  935
```

## Autor
Lucyellen Oliveira Monteiro - UESPI CAMPUS DRa.JOSEFINA DEMES

Seu Nome - Universidade Estadual do Piauí (UESPI)
