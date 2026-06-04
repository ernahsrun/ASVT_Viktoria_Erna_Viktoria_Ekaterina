#include <stdio.h>
#include "buddy.h"

int main() {
    BuddyAllocator alloc;
    buddy_init(&alloc);

    printf("--- Тест Buddy Аллокатора ---\n");

    void* ptr1 = buddy_alloc(&alloc, 30);
    printf("Выделен блок 1: %p\n", ptr1);

    void* ptr2 = buddy_alloc(&alloc, 60);
    printf("Выделен блок 2: %p\n", ptr2);

    buddy_free(&alloc, ptr1);
    buddy_free(&alloc, ptr2);

    return 0;
}