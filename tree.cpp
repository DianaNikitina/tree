#include "tree.h"

int main()
{
    tree_t ptree = {};

    test_tree(&ptree);
    printf("CORRECT add item\n");
    printf("------------\n\n");

    print_tree(ptree.root);
    printf("\nCORRECT print tree\n");
    printf("------------\n\n");

    destroy_tree(&ptree);
    printf("CORRECT destroy tree\n");
    printf("------------\n\n");
}