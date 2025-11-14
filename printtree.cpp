#include "tree.h"

void print_tree(trnode_t* root)
{
    assert(root);
    if (root->left)
        print_tree(root->left);
    printf("%d ", root->number);
    if (root->right)
        print_tree(root->right);
}