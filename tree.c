#include <stdio.h>
#include <stddef.h>
#include <math.h>
#include "queue.h"
#include "tree.h"
#include "cmem.h"

#define RESERVED 0x1

static void 
init_node(struct node **node, struct queue **queue, const int *data)
{
    int i;
    if(!data) {
        *node = (struct node*)RESERVED;
        return;
    }
    *node = cmalloc(sizeof(struct node));
    (*node)->data = *data;
    for(i = 0; i < N_NODES; i++) {
        (*node)->nodes[i] = NULL;
        put(queue, (*node)->nodes + i);
    }
}

void
insert_int_tree(struct node **root, struct queue **queue, const int *data) 
{
    if(!root)
        return;
    if(!*root) {
        init_node(root, queue, data);
        return;
    }
    init_node(pop(queue), queue, data);
}

void
print_tree(struct node *root)
{
    double a;
    int c = 1;
    struct queue *queue = NULL; 
    struct node *node = NULL;
    int i;
    put(&queue, root);
    while((node = pop(&queue))) {
        a = log((double)c)/log((double)N_NODES);
        c++;
        if(node == (struct node*)RESERVED) {
            printf("NULL, level %d\n", (int)a);
            continue;
        } 
        printf("%d, level %d\n", node->data, (int)a);
        for(i = 0; i < N_NODES && node->nodes[i]; i++)
            put(&queue, node->nodes[i]);
    }
}

