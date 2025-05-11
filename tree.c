#include <stdio.h>
#include <string.h>
#include <stddef.h>
#include <math.h>
#include <ctype.h>
#include "queue.h"
#include "tree.h"
#include "cmem.h"

#define RESERVED 0x1

struct node* create_node(const int *data)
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

void insert_int_tree(struct node **root,
                     Queue *queue,
                     const int *data) 
{
    int i;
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
    if(*root == (struct node *)RESERVED)
        return;
    for(i = 0; i < N_NODES; i++) {
        put(queue, (*root)->nodes + i);
    }
}

void print_tree(struct node *root, unsigned level)
{
    int i;
    const unsigned space = 2;
    if(!root)
        return;
    for(i = 0; i < level * space; i++)
        putchar('-');
    if(root != (struct node*)RESERVED) {
        printf(">%d\n", root->data);
        for(i = 0; i < N_NODES; i++)
            print_tree(root->nodes[i], level + 1);
       return;
    }
    printf(">NIL\n");
}

struct node* create_tree_FILE(FILE *stream)
{
    int st, data;
    char c;
    struct node *root = NULL;
    Queue queue;
    memset(&queue, 0, sizeof(Queue)); 
    do {
        st = fscanf(stream, "%d", &data);
        if(st == 1) {
            insert_int_tree(&root, &queue, &data);
        } else if (st == 0) {
            st = fscanf(stream, "%c", &c);
            if(st == 1 && c == '#')
                insert_int_tree(&root, &queue, NULL); 
        }
    } while(st != EOF);
    delete(&queue); 
    return root;
}
