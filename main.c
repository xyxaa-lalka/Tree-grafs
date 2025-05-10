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
    for(i = 0; i < 10; i++) {
        insert_int_tree(&root, &queue, &i);
    }
    end_timer();
    delete(&queue);
    print_tree(root);
    printf("allocated memory %s\n", foalloc_mem());
    printf("time %g, vertex %d\n", get_res(), i);
    return 0;
}
