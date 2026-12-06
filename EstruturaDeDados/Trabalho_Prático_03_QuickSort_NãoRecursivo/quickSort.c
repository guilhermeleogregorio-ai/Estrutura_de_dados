#include "quickSort.h"
#include "stack.h"

#define MAX_STACK_SIZE 100

void trocar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

