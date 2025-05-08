#ifndef CMEM_H
#define CMEM_H

#include <stddef.h>

void *cmalloc(size_t size);

void cfree(void *ptr, size_t size);

size_t get_alloc_mem();

const char *foalloc_mem();

#endif
