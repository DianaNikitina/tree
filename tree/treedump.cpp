#include "tree.h"

int file_counter = 0;

int treeDump(tree_t* ptree, treeErr_t error, const char* file, const char* function, int line)
{
    { 
        printf("StackDump called from >%s >%s: >%d\n\n",file, function, line);

        if (error & full_tree)
        {
            printf("ERR:full_tree\n");
            fprintf(stderr, "you need to make a new node\n");
            return 1;
        }
    }

   return 0;
}