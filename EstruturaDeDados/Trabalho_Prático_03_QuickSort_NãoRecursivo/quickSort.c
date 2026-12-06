#include "quickSort.h"
#include "stack.h"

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