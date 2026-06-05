#include "stack_array.h"
#include <stdio.h>  
void initStack(Stack *stack) {
    stack->top = -1;
}

bool isEmpty(const Stack *stack) {
    return stack->top == -1;
}

bool isFull(const Stack *stack) {
    return stack->top == MAX_SIZE - 1;
}

bool push(Stack *stack, int value) {
    if (isFull(stack)) {
        printf("Ошибка: стек переполнен! Невозможно добавить элемент %d\n", value);
        return false;
    }
    stack->top++;
    stack->data[stack->top] = value;
    
    return true;
}

bool pop(Stack *stack, int *value) {
    if (isEmpty(stack)) {
        printf("Ошибка: стек пуст! Невозможно удалить элемент\n");
        return false;
    }
    
    *value = stack->data[stack->top];
    stack->top--;
    
    return true;
}

bool peek(const Stack *stack, int *value) {
    if (isEmpty(stack)) {
        printf("Ошибка: стек пуст! Нет элементов для просмотра\n");
        return false;
    }
    
    *value = stack->data[stack->top];
    return true;
}

int getSize(const Stack *stack) {
    return stack->top + 1;
}