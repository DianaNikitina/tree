#include "tree.h"

int add_item(int number, tree_t* ptree)
{
    trnode_t* new_node = 0;
    treeErr_t error = correct;
    TREE_OK(ptree, error);
    new_node = make_node(number);
    if(new_node == NULL)
    {
        fprintf(stderr, "ERROR to make node\n");
        return 1;
    }
    printf("CORRECT to make node\n\n");
    ptree->size++;
    if (ptree->root == NULL)
        ptree->root = new_node;
    else
        add_node(new_node,ptree->root);
    TREE_OK(ptree, error);
    return 0;
}
