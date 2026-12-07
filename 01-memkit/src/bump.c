#include "memkit.h"

#define HEAP_SIZE (1024 * 1024)

static _Alignas(16) char heap[HEAP_SIZE];
static size_t offset = 0;

void *mk_malloc(size_t n) {
    if( n > HEAP_SIZE - offset){
        return NULL;
    }
     n = (n + 15) & ~15;
    void *p= &heap[offset];
    offset += n;
    return p;
}
