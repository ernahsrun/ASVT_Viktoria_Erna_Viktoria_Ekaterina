typedef struct Node {
    struct Node* next;
} Node;

typedef struct {
    void* buffer;
    size_t block_size;
    Node* free_list;
} PoolCtx;

void* pool_alloc(PoolCtx* ctx) {
    if (ctx->free_list == NULL) {
        return NULL;
    }
    Node* allocated_node = ctx->free_list;
    ctx->free_list = ctx->free_list->next; 
    return (void*)allocated_node;
}

void pool_free(PoolCtx* ctx, void* ptr) {
    if (ptr == NULL) return;
    Node* node = (Node*)ptr;
    node->next = ctx->free_list;
    ctx->free_list = node;
}

void* pool_realloc(void* ptr, size_t size) {
    (void)ptr; (void)size;
    return NULL; 
}