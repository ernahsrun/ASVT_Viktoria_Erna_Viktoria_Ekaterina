#include <stdint.h>
#include <stddef.h>

typedef struct {
    void* buffer;
    size_t size; 
    size_t offset; 
} LinearCtx;

void* linear_alloc(LinearCtx* ctx, size_t size) {
    if (ctx->offset + size > ctx->size) {
        return NULL; 
    }
    void* ptr = (char*)ctx->buffer + ctx->offset;
    ctx->offset += size;
    return ptr;
}


void linear_reset(LinearCtx* ctx) {
    ctx->offset = 0;
}

void linear_free(void* ptr) {
    (void)ptr; 
}