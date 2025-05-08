#include <stdlib.h>
#include "cmem.h"

static size_t count = 0;

void *cmalloc(size_t size) 
{
    count+=size;
    return malloc(size);
}

void cfree(void *ptr, size_t size)
{
    count-=size;
    free(ptr);
}

size_t get_alloc_mem()
{
    return count;
}
