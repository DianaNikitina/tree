#include "tree.h"

trnode_t* make_node(int number)
{
    trnode_t* new_node;
    new_node = (trnode_t*) calloc(1, sizeof(trnode_t));

    assert(new_node);

    new_node->number = number;
    new_node->left = NULL;
    new_node->right = NULL;

    return new_node;
}