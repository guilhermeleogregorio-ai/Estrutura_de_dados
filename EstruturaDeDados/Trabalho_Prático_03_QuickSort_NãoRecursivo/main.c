#include <stdio.h>
#include <stdlib.h>
#include "quickSort.h"

int main() {
    int n;
    scanf("%d", &n);

    int *vetor = malloc(n * sizeof(int));
    if (vetor == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &vetor[i]);
    }

    if (!quickSort_iterativo(vetor, n)) {
        free(vetor);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", vetor[i]);
    }

    printf("\n");
    free(vetor);
    return 0;
}
