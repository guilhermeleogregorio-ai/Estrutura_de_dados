/*
 * A estratégia do enunciado faz sentido? Faz sim, e eu implementei.
 *
 * Na recursão, o computador guarda cada chamada numa pilha própria dele,
 * e se o vetor for ruim de ordenar essa pilha pode crescer demais e travar.
 *
 * Aqui eu criei a minha própria pilha. Em cada partição eu guardo primeiro
 * o pedaço maior e depois o menor, então o menor é resolvido antes.
 * Como cada pedaço guardado é bem maior que o que está sendo resolvido,
 * a pilha fica pequena, na ordem de log(n).
 *
 * Pedaços com 0 ou 1 elemento são descartados assim que saem da pilha,
 * porque já estão ordenados.
 */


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
