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
    mk_reset();
    printf("After reset:\n");   
    char *big   = mk_malloc(1000);
    char *garde = mk_malloc(16);   // empêche big d'être le dernier bloc
    mk_free(big);
    char *s1 = mk_malloc(16);
    char *s2 = mk_malloc(16);
    assert(s1 == big);             // s1 prend le début du gros bloc
    assert(s2 == big + 32);        // s2 est juste après : le reste a été réutilisé
    (void)garde;
    printf("Test Passed\n");

    mk_reset();
    char *i = mk_malloc(32);
    char *b = mk_malloc(32);
    char *c = mk_malloc(32);
    char *d = mk_malloc(32);
    char *garde2 = mk_malloc(16);   // empêche c d'être le dernier bloc
    mk_free(i);
    mk_free(c);
    mk_free(d);
    mk_free(b);
    char *gros = mk_malloc(128);   
    assert(gros == b);             // gros prend le début du bloc i
    (void)garde2;
    printf("Test Passed\n");
    return 0;
}
