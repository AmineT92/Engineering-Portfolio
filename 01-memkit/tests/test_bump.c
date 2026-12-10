#include <stdio.h>
#include "memkit.h"
#include <stdlib.h> 
#include <assert.h>

int main(void) {
    printf("malloc: %p\n", mk_malloc(1));
    printf("malloc: %p\n", mk_malloc(31));
    printf("malloc: %p\n", mk_malloc(33));

    char *x = mk_malloc(16);   // ← on alloue x
    mk_free(x);                // ← on le libère
    char *y = mk_malloc(16);   // ← on redemande la même taille
    assert(x == y);             // ← on vérifie que l'adresse est la même
    printf("x = %p\ny = %p\n", (void *)x, (void *)y);
    return 0;
}
