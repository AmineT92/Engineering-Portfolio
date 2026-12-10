#include "memkit.h"

#define HEAP_SIZE (1024 * 1024)

typedef struct header {
    size_t size;   
    size_t free;   
} header_t;

static _Alignas(16) char heap[HEAP_SIZE];
static size_t offset = 0;

void *mk_malloc(size_t n) { 
    if(n > HEAP_SIZE){
        return NULL;
    }
    n = (n+15) & ~(size_t)15;
    if(n + sizeof(header_t) > HEAP_SIZE - offset){
        return NULL;
    }
    header_t* h = (header_t*)&heap[offset];
    h-> size = n;
    h-> free = 0;
    offset += sizeof(header_t) + n;
    return (void*)(h+1);
}

void mk_reset() {
    offset = 0;
}