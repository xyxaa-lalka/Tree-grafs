#ifndef QUEUE_H
#define QUEUE_H

struct queue {
    struct queue_node *head;
    struct queue_node *tail;
};

struct queue_node {
    void *data;
    struct queue_node *next, *tail;
};

void put(struct queue *queue, void *data);

void *get(struct queue *queue);

void *pop(struct queue *queue);

void delete(struct queue *queue);

#endif
