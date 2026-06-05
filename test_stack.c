#include "stack_array.h"
#include <stdio.h>

void printStack(const Stack *stack) {
    if (isEmpty(stack)) {
        printf("Стек пуст\n");
        return;
    }
    printf("Стек (снизу вверх): ");
    for (int i = 0; i <= stack->top; i++) {
        printf("%d ", stack->data[i]);
    }
    printf("\nРазмер стека: %d\n", getSize(stack));
}

void testIsEmpty(Stack *stack) {
    printf("\n=== Тест проверки пустоты стека ===\n");
    if (isEmpty(stack)) {
        printf("Стек пуст (ожидаемый результат)\n");
    } else {
        printf("Стек не пуст (неожиданный результат)\n");
    }
}

int main() {
    Stack stack;
    int value;
    int testResult = 0;
   
    printf("ТЕСТИРОВАНИЕ СТЕКА НА ОСНОВЕ МАССИВА\n");
    printf("\nТЕСТ 1: Инициализация стека\n");
    initStack(&stack);
    testIsEmpty(&stack);
    printStack(&stack);
    
    printf("\nТЕСТ 2: Операция вставки элементов (push)\n");
    printf("Добавляем элементы: 10, 20, 30, 40, 50\n");
    
    push(&stack, 10);
    push(&stack, 20);
    push(&stack, 30);
    push(&stack, 40);
    push(&stack, 50);
    
    printStack(&stack);
   
    if (!isEmpty(&stack)) {
        printf("Проверка пустоты после вставок: стек не пуст (верно)\n");
        testResult++;
    }

    printf("\nТЕСТ 3: Операция просмотра верхнего элемента (peek)\n");
    if (peek(&stack, &value)) {
        printf("Верхний элемент: %d (ожидалось 50)\n", value);
        if (value == 50) testResult++;
    }
    printStack(&stack);
   
    printf("\nТЕСТ 4: Операция удаления элементов (pop)\n");
    printf("Удаляем 3 элемента:\n");
    
    for (int i = 0; i < 3; i++) {
        if (pop(&stack, &value)) {
            printf(" Удален элемент: %d\n", value);
        }
    }
    printStack(&stack);
    printf("Ожидаемый стек: 10 20\n");
    printf("\nТЕСТ 5: Граничные условия\n");
    printf("Очищаем стек...\n");
    while (!isEmpty(&stack)) {
        pop(&stack, &value);
    }
    testIsEmpty(&stack);
printf("\nПопытка удалить из пустого стека:\n");
    if (!pop(&stack, &value)) {
        printf("Удаление не удалось \n");
        testResult++;
    }
    printf("\nТЕСТ 6: Заполнение стека до предела\n");
   
    initStack(&stack);
    printf("Заполняем стек элементами 1..%d...\n", MAX_SIZE);
    int successCount = 0;
    for (int i = 1; i <= MAX_SIZE + 5; i++) {
        if (push(&stack, i)) {
            successCount++;
        } else {
            printf(" Стек переполнен на элементе %d\n", i);
            break;
        }
    }
    printf("Успешно добавлено элементов: %d из %d\n", successCount, MAX_SIZE);
    printf("Текущий размер стека: %d\n", getSize(&stack));
    
    if (getSize(&stack) == MAX_SIZE) {
        printf("Стек успешно заполнен до максимума\n");
        testResult++;
    }
 
    if (isFull(&stack)) {
        printf("Функция isFull() работает корректно\n");
        testResult++;
    }
    printf("\nТЕСТ 7: Удаление всех элементов\n");
    printf("Удаляем все элементы из стека...\n");
    
    int deleteCount = 0;
    while (pop(&stack, &value)) {
        deleteCount++;
    }
    printf("Удалено элементов: %d\n", deleteCount);
    
    if (isEmpty(&stack)) {
        printf("Стек успешно очищен\n");
        testResult++;
    }
    printf("\nТЕСТ 8: Проверка принципа LIFO\n");
    initStack(&stack);
    
    printf("Добавляем: 1, 2, 3\n");
    push(&stack, 1);
    push(&stack, 2);
    push(&stack, 3);
    
    printf("Удаляем элементы:\n");
    pop(&stack, &value);
    printf(" Первый удаленный: %d (ожидалось 3) - %s\n", 
           value, value == 3 ? "+" : "-");
 
    pop(&stack, &value);
    printf(" Второй удаленный: %d (ожидалось 2) - %s\n", 
           value, value == 2 ? "+" : "-");
    
    pop(&stack, &value);
    printf(" Третий удаленный: %d (ожидалось 1) - %s\n", 
           value, value == 1 ? "+" : "-");
    if (value == 1) testResult++;
  
    printf("РЕЗУЛЬТАТЫ ТЕСТОВ\n");
  
    printf("Успешно пройдено тестов: %d из 7\n", testResult);

    if (testResult == 7) {
        printf("\nВСЕ ТЕСТЫ ПРОЙДЕНЫ УСПЕШНО! Стек работает корректно.\n");
    } else {
        printf("\nНекоторые тесты не пройдены. Проверьте реализацию.\n");
    }
    
    return 0;
}