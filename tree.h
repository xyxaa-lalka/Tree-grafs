#ifndef TREE_H
#define TREE_H

#define N_NODES 2 

struct node {
    int data;
    struct node *nodes[N_NODES];
};

struct node* create_node(const int *data);

void insert_int_tree(struct node **root,
                     struct queue *queue,
                     const int *data);

void print_tree(struct node *root, unsigned level);

struct node *create_tree_FILE(FILE *stream);


#endif
