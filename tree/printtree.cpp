#include "tree.h"

int i = 0;

void print_tree(trnode_t* root)
{
    assert(root);
    if (root->left)
        print_tree(root->left);
    printf("%d ", root->number); 
    if (root->right)
        print_tree(root->right);
}

/*snprintf(filename, sizeof(filename), "dot_files/file_%d.dot", file_counter++);
write_to_file(ptree, filename);*/