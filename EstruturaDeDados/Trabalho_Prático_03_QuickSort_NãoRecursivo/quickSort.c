#include "quickSort.h"
#include "stack.h"
#include <stddef.h> // Para definição de NULL

#define MAX_STACK_SIZE 100

void trocar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int particionar(int *vetor , int inicio, int fim){
    int meio = (inicio + fim) / 2;
    trocar(&vetor[meio], &vetor[fim]);

    int pivot = vetor[fim];
    int i = inicio;
    for (int j = inicio; j < fim; j++) {
        if (vetor[j] <= pivot) {
            trocar(&vetor[i], &vetor[j]);
            i++;
        }
    }
    trocar(&vetor[i], &vetor[fim]);
    return i;
}

int quickSort_iterativo(int *vetor, int n) {                
    t_stack *stack = createStack(MAX_STACK_SIZE);
    if(stack == NULL) {
        // Falha ao cria a pilha
        return 0;
    }
    

    int inicio, fim, pivo;
    empilhar(stack, 0);
    empilhar(stack, n - 1);

    while (!isEmpty(stack)) {
        desempilhar(stack, &fim);
        desempilhar(stack, &inicio);

        if(inicio >= fim ){
            continue;
        }

        pivo = particionar(vetor, inicio, fim);

        int tamanhoEsquerda = pivo - inicio;
        int tamanhoDireita = fim - pivo;

        //Empilha o lado maior primeiro, dessa forma o lado menor sai antes
        if(tamanhoEsquerda > tamanhoDireita){
            empilhar(stack, inicio);
            empilhar(stack, pivo - 1);
            empilhar(stack, pivo + 1);
            empilhar(stack, fim);
        } else {
            empilhar(stack, pivo + 1);
            empilhar(stack, fim);
            empilhar(stack, inicio);
            empilhar(stack, pivo - 1);
        }
    }

    destroyStack(stack);
    return 1; 
}