#include "memkit.h"

#define HEAP_SIZE (1024 * 1024)

typedef struct header {
    size_t size;   
    size_t free;   
} header_t;

static _Alignas(16) char heap[HEAP_SIZE];
static size_t offset = 0;

void *mk_malloc(size_t n) {
    if (n > HEAP_SIZE) {
        return NULL;
    }
    n = (n + 15) & ~(size_t)15;
    char *cur = heap;
    while (cur < heap + offset) {
        header_t *h = (header_t *)cur;
        if (h->free && h->size >= n) {
            if (h->size >= n + sizeof(header_t) + 16) {
                header_t *rest = (header_t *)((char *)h + sizeof(header_t) + n);
                rest->size = h->size - n - sizeof(header_t);
                rest->free = 1;
                h->size = n;
            }
            h->free = 0;
            return (void *)(h + 1);
        }
        cur += sizeof(header_t) + h->size;
    }
    if (n + sizeof(header_t) > HEAP_SIZE - offset) {
        return NULL;
    }
    header_t *h = (header_t *)&heap[offset];
    h->size = n;
    h->free = 0;
    offset += sizeof(header_t) + n;
    return (void *)(h + 1);
}

void mk_free(void *p) {
    if (p == NULL) {
        return;
    }
    header_t *h = (header_t *)p - 1;
    h->free = 1;

    header_t *nxt = (header_t *)((char *)h + sizeof(header_t) + h->size);
    while ((char *)nxt < heap + offset) {
        if (nxt->free) { //si le prochain libre on
            h->size += sizeof(header_t) + nxt->size;
            nxt = (header_t *)((char *)h + sizeof(header_t) + h->size);
        } else {
            break;
        }
    }
}

void mk_reset(void) {
    offset = 0;
}