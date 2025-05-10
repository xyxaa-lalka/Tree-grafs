#ifndef QUEUE_H
#define QUEUE_H

typedef struct queue {
    struct queue_node *head;
    struct queue_node *tail;
} Queue;

struct queue_node {
    void *data;
    struct queue_node *next;
};

void put(Queue *queue, void *data);
void *get(Queue *queue);
void *pop(Queue *queue);
void delete(Queue *queue);
#endif
