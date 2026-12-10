#ifndef MEMKIT_H
#define MEMKIT_H

#include <stddef.h>   // pour size_t

void *mk_malloc(size_t n);
void mk_free(void *p);
void mk_reset(void);
#endif