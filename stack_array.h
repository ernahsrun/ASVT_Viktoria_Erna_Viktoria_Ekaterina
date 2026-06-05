#ifndef STACK_ARRAY_H
#define STACK_ARRAY_H

#include <stdbool.h> 

#define MAX_SIZE 100  

typedef struct {
    int data[MAX_SIZE]; 
    int top;    
} Stack;

void initStack(Stack *stack);
bool isEmpty(const Stack *stack);

bool isFull(const Stack *stack);

bool push(Stack *stack, int value);

bool pop(Stack *stack, int *value);

bool peek(const Stack *stack, int *value);

int getSize(const Stack *stack);

#endif