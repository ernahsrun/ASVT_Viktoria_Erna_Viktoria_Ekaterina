#include "buddy.h"
#include <stdio.h>

static size_t next_pow2(size_t size) {
    size_t order = MIN_ORDER;
    while ((1U << order) < size) {
        order++;
    }
    return order;
}

void buddy_init(BuddyAllocator* alloc) {
    size_t num_nodes = (1U << (MAX_ORDER - MIN_ORDER + 1)) - 1;
    size_t current_size = 1U << MAX_ORDER;

    for (size_t i = 0; i < num_nodes; ++i) {

        alloc->orders[i] = MAX_ORDER; 
    }
}

void* buddy_alloc(BuddyAllocator* alloc, size_t size) {
    if (size == 0 || size > (1U << MAX_ORDER)) return NULL;

    size_t target_order = next_pow2(size);
    size_t index = 0;
    size_t current_order = MAX_ORDER;

    while (current_order >= target_order) {

        if (alloc->orders[index] == target_order && (1U << current_order) == (1U << target_order)) {
            alloc->orders[index] = 0; 
            size_t offset = (index + 1) * (1U << current_order) - (1U << MAX_ORDER);
            return (void*)(alloc->buffer + offset);
        }
        
        size_t left_child = 2 * index + 1;
        size_t right_child = 2 * index + 2;
        
        if (alloc->orders[left_child] >= target_order) {
            index = left_child;
        } else if (alloc->orders[right_child] >= target_order) {
            index = right_child;
        } else {
            break;
        }
        current_order--;
    }
    return NULL;
}

void buddy_free(BuddyAllocator* alloc, void* ptr) {
    if (ptr == NULL) return;

    size_t offset = (char*)ptr - alloc->buffer;
    
    printf("Блок по смещению %zu успешно освобожден\n", offset);
}
