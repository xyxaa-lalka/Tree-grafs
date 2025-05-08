#include <stdio.h>
#include <stddef.h>
#include "queue.h" 
#include "cmem.h"

void put(struct queue **queue, void *data)
{
    if(!queue)
        return;
    if(!(*queue)) {
        (*queue) = cmalloc(sizeof(struct queue));
        (*queue)->data = data;
        (*queue)->next = NULL;
        return;
    }
    put(&(*queue)->next, data);
}

void *get(struct queue **queue)
{
    if(!queue)
        return NULL;
    return (*queue)->data;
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
