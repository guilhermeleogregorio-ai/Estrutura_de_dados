# Autor: Guilherme Leonardo Gregorio  SC3054497

# QuickSort Iterativo

Trabalho Prático 03 de Estrutura de Dados. QuickSort sem recursão, usando uma pilha própria (`t_stack`), em C.

## Como testar

Para compilar e executar no **Linux/macOS**, abra um terminal na pasta do projeto e execute:

```
make
./quickSort
```

No **Windows**, usando MinGW:

```
mingw32-make
./quickSort
```

Exemplo de entrada:

```
6
5 2 8 1 0 3
```

Saída esperada:

```
0 1 2 3 5 8
```

Para remover os arquivos gerados:

```
make clean
```