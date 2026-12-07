#include <stdio.h>
#include "memkit.h"
#include <stdlib.h> 

int main(){
    printf("malloc: %p\n", mk_malloc(1));
    printf("malloc: %p\n", mk_malloc(31));
    printf("malloc: %p\n", mk_malloc(33));
    return 0;
}

