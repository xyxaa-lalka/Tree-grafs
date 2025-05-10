#include <stdio.h>
#include <stddef.h>
#include "queue.h" 
#include "cmem.h"

static struct queue **next = NULL;

void put(struct queue **queue, void *data)
{
    if(!queue)
        return;
    if(!(*queue)) {
        (*queue) = cmalloc(sizeof(struct queue));
        (*queue)->data = data;
        (*queue)->next = NULL;
        next = &(*queue)->next;
        return;
    }
    put(next, data);
}

void *get(struct queue **queue)
{
    return (queue || *queue) ? (*queue)->data : NULL;
}

void *pop(struct queue **queue)
{
    struct queue *tmp;
    void *data;
    if(!*queue)
        return NULL;
    data = (*queue)->data;
    tmp = (*queue)->next;
    cfree(*queue, sizeof(**queue));
    *queue = tmp;
    return data;
}

void delete(struct queue **queue)
{
    while(pop(queue));
}
