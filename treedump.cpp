#include "tree.h"


int treeDump(tree_t* ptree, treeErr_t error, const char* file, const char* function, int line)
{
    /*if (error & correct)
    {
        write_to_file();
    }*/

    printf("StackDump called from >%s >%s: >%d\n\n",file, function, line);

    if (error & full_tree)
    {
        printf("ERR:full_tree\n");
        fprintf(stderr, "you need to make a new node\n");
        return 1;
    }

   return 0;
}