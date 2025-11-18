#include "tree.h"
int node = 0;
int index_arrow = 0;

void rec_tree(trnode_t* root, FILE* file)
{
    fprintf(file, "%lu [shape=Mrecord; style = filled; fillcolor = \"#b5ebfaff\"; color = \"#030303ff\"; label=\"{number = %d | {left = %p | right = %p}}\";]\n", (unsigned long)&root->number, root->number, root->left, root->right);
    node++;
    if (root->left)
        rec_tree(root->left, file); 
    if (root->right)
        rec_tree(root->right, file);
}

void arrow_tree(trnode_t* root, FILE* file)
{
    
    if (root->left)
        fprintf(file, "%lu->%lu[color = \"#f93319ff\"]\n", (unsigned long)&root->number, (unsigned long)root->left);

    if (root->right)
        fprintf(file, "%lu->%lu[color = \"#f93319ff\"]\n", (unsigned long)&root->number, (unsigned long)root->right);

    if (root->left)
        arrow_tree(root->left, file);
    if (root->right) 
        arrow_tree(root->right, file);
}