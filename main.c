#include <stddef.h>
#include <stdio.h>
#include "queue.h"
#include "tree.h"
#include "cmem.h"
#include "utils.h"


int main()
{
    struct node *root = NULL;
    struct queue *queue = NULL;
    int i;
    start_timer();
    for(i = 0; i < 1000; i++)
        insert_int_tree(&root, &queue, &i);
    end_timer();
    delete(&queue);
    /*print_tree(root);*/
    printf("allocated memory %s\n", foalloc_mem());
    printf("time %g msec\n", get_res()); 
    return 0;
}
