#ifndef STACK_H
#define STACK_H

typedef struct Stack {
    int *data;
    int top;
    int capacity;
} t_ stack;

t_stack* createStack(int capacity);
void destroyStack(t_stack* stack);
int isFull(t_stack* stack); 
int isEmpty(t_stack* stack);
int empilhar(t_stack* stack, int valor);
int desempilhar(t_stack* stack, int *valor);


#endif