#include <stdlib.h>
#include "stack.h"


t_stack* createStack(int capacity) {
   t_stack *stack = malloc(sizeof(t_stack));
   if(stack == NULL) {
       return NULL;
   }
       stack->data = malloc(capacity * sizeof(int));
       if(stack->data == NULL){
        free(stack);
        return NULL;
       }
       stack->top = 0;
       stack->capacity = capacity;
        return stack;
}

void destroyStack(t_stack *stack){
    free(stack->data);
    free(stack);
}

int isFull(t_stack *stack){
    return stack->top == stack->capacity;
}

int isEmpty(t_stack *stack){
    return stack->top == 0;
}

int empilhar(t_stack *stack, int valor){
    if(isFull(stack)){
        return 0;
    }
    stack->data[stack->top] = valor;
    stack->top++;
    return 1;
}

int desempilhar(t_stack *stack, int *valor){
    if(isEmpty(stack)){
        return 0;
    }
    stack->top--;
    *valor = stack->data[stack->top];
    return 1;
}