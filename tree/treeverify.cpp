#include "tree.h"

treeErr_t treeVerify(tree_t *ptree)
{
    if (ptree->size == MAXITEMS)
        return full_tree;
    return correct;
}