#include "memkit.h"

#define HEAP_SIZE (1024 * 1024)

static _Alignas(16) char heap[HEAP_SIZE];
static size_t offset = 0;

void *mk_malloc(size_t n) {
    
    if (n > HEAP_SIZE) {
        return NULL;
    } 

    n = (n + 15) & ~(size_t)15;  
    if (n > HEAP_SIZE - offset) {
        return NULL;
    }
    
    void *p = &heap[offset];
    offset += n;
    return p;
}

void mk_reset(void) {
    offset = 0;
}