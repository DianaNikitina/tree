#include "tree.h"

int add_node(trnode_t* new_node, trnode_t* root)
{
    if (new_node->number < root->number)
    {
        if (root->left == NULL)
            root->left = new_node;
        else
            add_node(new_node, root->left);
    }
    else if (new_node->number > root->number)
    {
        if (root->right == NULL)
            root->right = new_node;
        else
            add_node(new_node, root->right);
    }
    else
    {
        printf("ERROR add node\n");
        return 1;
    }
    return 0;
}