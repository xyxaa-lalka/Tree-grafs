#include <stdlib.h>
#include <stdio.h>
#include "cmem.h"

enum {
    size_prefix = 4,
    size_fstr = 16
};

static size_t count = 0;

static char *prefix[size_prefix] = {
    "", "KB", "MB", "GB"
};

static char fstr[size_fstr] = "None";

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

const char *foalloc_mem()
{
    int i;
    size_t alloc_mem = count; 
    for(i = 0; i < size_prefix; i++) {
        if(alloc_mem > 1024) {
            alloc_mem = (size_t)(alloc_mem/1024);
        } else {
            snprintf(fstr, size_fstr, "%ld%s", alloc_mem, prefix[i]);
            break;
        }
    }
    return fstr;
}
