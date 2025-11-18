#include "tree.h"

void test_tree(tree_t* ptree)
{
    add_item(10, ptree);
    printf("write to file after add 10\n");
    printf("------------\n\n");
    write_to_file(ptree, "dot_files/meow0.dot");

    add_item(20, ptree);
    printf("write to file after add 20\n");
    printf("------------\n\n");
    write_to_file(ptree, "dot_files/meow1.dot");


    add_item(5, ptree);
    printf("write to file after add 5\n");
    printf("------------\n\n");
    write_to_file(ptree, "dot_files/meow2.dot");


    add_item(60, ptree);
    printf("write to file after add 60\n");
    printf("------------\n\n");
    write_to_file(ptree, "dot_files/meow3.dot");
}