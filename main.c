#include <stddef.h>
#include <stdio.h>
#include "queue.h"
#include "tree.h"
#include "cmem.h"


int main()
{
    struct node *root = NULL;
    struct queue *queue = NULL;
    int i;
    for(i = 0; i < 100; i++)
        insert_int_tree(&root, &queue, &i);
    delete(&queue);
    print_tree(root);
    printf("allocated memory %ld byte's\n", get_alloc_mem());
    return 0;
}
