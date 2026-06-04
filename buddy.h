#ifndef BUDDY_H
#define BUDDY_H

#include <stddef.h>
#include <stdbool.h>

#define MAX_ORDER 10
#define MIN_ORDER 4

typedef struct {
    unsigned char orders[1 << (MAX_ORDER - MIN_ORDER + 1)];
    char buffer[1 << MAX_ORDER];
} BuddyAllocator;

void buddy_init(BuddyAllocator* alloc);
void* buddy_alloc(BuddyAllocator* alloc, size_t size);
void buddy_free(BuddyAllocator* alloc, void* ptr);

#endif