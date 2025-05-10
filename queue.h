#ifndef QUEUE_H
#define QUEUE_H

struct queue {
    void *data;
    struct queue *next, *tail;
};

void put(struct queue **queue, void *data);

void *get(struct queue **queue);

void *pop(struct queue **queue);

void delete(struct queue **queue);

#endif
