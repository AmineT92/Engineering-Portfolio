#include <stdlib.h>
#include <stdio.h>

int g = 1;
int main(){
    int *h = malloc(16);
    int l = 3;
    printf("main =%p h =%p g =%p l = %p \n", (void*)main, (void*)h, (void*)&g, (void*)&l);
    free(h);
    return 0;
}