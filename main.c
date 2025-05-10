#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include "queue.h"
#include "tree.h"
#include "cmem.h"
#include "time.h"


int main()
{
    int i;
    struct node *root = NULL;
    struct queue queue;
    memset(&queue, 0, sizeof(struct queue));
    start_timer();
    for(i = 0; i < 1000000; i++) {
        insert_int_tree(&root, &queue, &i);
    }
    end_timer();
    delete(&queue);
    /*print_tree(root);
    printf("allocated memory %s\n", foalloc_mem());
    */
    printf("time %s sec, vertex %d\n", fodiff_time(), i);
    return 0;
}
