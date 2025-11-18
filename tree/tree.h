#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>
#include <assert.h>
#define MAXITEMS 100
#define TREE_OK(ptree, error) error = treeVerify(ptree); if (error != correct) treeDump(ptree, error,  __FILE__, __FUNCTION__, __LINE__);

typedef int Item;

enum treeErr_t 
{
    correct = 0x01,
    full_tree = 0x02,

};

typedef struct trnode
{
    int number;
    struct trnode * left;
    struct trnode * right;
    int rank;
} trnode_t;

typedef struct tree
{
    trnode_t* root;
    int size;
} tree_t;

int treeDump(tree_t* ptree, treeErr_t error, const char* file, const char* function, int line);
int write_to_file(tree_t* ptree, const char* name_file);
treeErr_t treeVerify(tree_t *ptree);
int add_item(int number, tree_t* ptree);
trnode_t* make_node(int number);
int add_node(trnode_t* new_node, trnode_t* root);
void test_tree(tree_t* ptree);
void print_tree(trnode_t* root);
void rec_tree(trnode_t* root, FILE* file);
void arrow_tree(trnode_t* root, FILE* file);
void destroy_tree(tree_t* ptree);
void destroy_all(trnode_t* root);

#endif

