#ifndef TREE_H
#define TREE_H

#define N_NODES 2 

struct node {
    int data;
    unsigned int size;
    struct node *nodes[N_NODES];
};

void insert_int_tree(struct node **root,
                     struct queue **queue,
                     const int *data);

void print_tree(struct node *root);


#endif
