#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include "queue.h"
#include "tree.h"
#include "cmem.h"
#include "time.h"

/*
int main()
{
    int i = 10;
    struct node *root = NULL;
    struct queue queue;
    memset(&queue, 0, sizeof(struct queue));
    start_timer();
    insert_int_tree(&root, &queue, &i);
    insert_int_tree(&root, &queue, NULL);
    for(i = 1; i < 3; i++) {
        insert_int_tree(&root, &queue, &i);
    }
    end_timer();
    delete(&queue);
    print_tree(root, 0);
    printf("allocated memory %s\n", foalloc_mem());
    printf("time %s sec, vertex %d\n", fodiff_time(), i);
    return 0;
}

*/

int main()
{
    struct node *root;
    root = create_tree_FILE(stdin);
    print_tree(root, 0);
    printf("allocated memory %s\n", foalloc_mem());
    printf("time %s sec\n", fodiff_time());
    return 0;
}
