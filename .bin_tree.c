#include <stdlib.h>
#include <stdio.h>
#include <stddef.h>

#define RESERVED 0x1

struct input_data {
    int data;
    char is_nil;
};

struct node {
    int data;
    struct node *left, *right; 
};


int 
insert_bin_tree(struct node **root, const int *data) 
{
    if(!root)
        return -1;
    
    if(!*root) {
        if(!data) {
            *root = (struct node*)RESERVED;
            return 0;
        }
        *root = malloc(sizeof(struct node));
        (*root)->data = *data;
        (*root)->left = NULL;
        (*root)->right = NULL;
        return 0;
    }
        
    return 0;
} 

int
get_node_data_stdin(struct input_data *ins)
{
    int n;
    char c;
    n = scanf("%d", &ins->data);
    if(0 == n) {
        n = scanf("%c", &c);
        if(1 == n && c == '#') 
            ins->is_nil = 1;
    }
    else
        ins->is_nil = 0;
    return n == -1 ? EOF : 0;
}

void
inorder_tree_walk(struct node* root,
                  void (*callback)(int, void*),
                  void *userdata)
{
    int a;
    if(!root || root == (struct node*)RESERVED)
        return;
    (*callback)(root->data, userdata);
    a = (*(int*)userdata);
    inorder_tree_walk(root->left, callback, &a);
    inorder_tree_walk(root->right, callback, &a);
}

void
callback_print(int data, void* userdata)
{
    int a = (*(int*)userdata)++;
    printf("%d, level %d\n", data, a);
}


int 
main()
{
    struct node *root;
    int level = 0;
    int data = 10;
    for( ; data < 17; data++) {
        insert_bin_tree(&root, &data);
    }
    
    inorder_tree_walk(root, callback_print, &level);
}
