#include <stdio.h>
#include <stddef.h>
#include "queue.h" 
#include "cmem.h"

static struct queue_node*
init_node(void *data)
{
    struct queue_node *node;
    node = cmalloc(sizeof(struct queue));
    node->data = data;
    node->next = NULL;
    return node;
}

void
put(struct queue *queue, void *data)
{
    struct queue_node *tmp;
    if(!queue || !data)
        return;
    if(!queue->head) {
        queue->head = init_node(data);
        queue->tail = queue->head;
        return;
    }
    tmp = init_node(data);
    queue->tail->next = tmp;
    queue->tail = tmp;
}

void*
get(struct queue *queue)
{
    return (queue || queue->head) ? queue->head->data : NULL;
}

void*
pop(struct queue *queue)
{
    void *data;
    struct queue_node *tmp;
    if(!queue || !queue->head)
        return NULL;
    data = queue->head->data;
    tmp = queue->head->next;
    cfree(queue->head, sizeof(struct queue_node));
    queue->head = tmp;
    return data;
}

void 
delete(struct queue *queue)
{
    while(pop(queue));
}
