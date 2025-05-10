#include <stdio.h>
#include <string.h>
#include <stddef.h>
#include <math.h>
#include "queue.h"
#include "tree.h"
#include "cmem.h"

#define RESERVED 0x1

struct node* 
create_node(const int *data)
{
    struct node *node;
    if(!data) {
        node = (struct node*)RESERVED;
        return node;
    }
    node = cmalloc(sizeof(struct node));
    node->data = *data;
    memset(node->nodes, 0, N_NODES*sizeof(struct node*)); 
    return node;
}

struct queue*
generate_queue(struct node **root)
{
    struct queue *queue = NULL;
    return queue;
}

void
insert_int_tree(struct node **root, struct queue **queue, const int *data) 
{
    int i;
    struct queue *tmp;
    if(!root)
        return;
    if(!*root) {
        *root = create_node(data);
        for(i = 0; i < N_NODES; i++) {
            put(queue, (*root)->nodes + i);
        }
        return;
    }
    root = pop(queue);
    *root = create_node(data);
    for(i = 0; i < N_NODES; i++) {
        put(queue, (*root)->nodes + i);
    }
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
