#include "tree.h"

int write_to_file(tree_t* tree, const char* name_file)
{
    int i = 0;
    FILE* file = fopen(name_file, "w");
    if (!file)
    {
        printf("ERROR open file\n");
        return 1;
    }
    printf("CORRECT open file\n");


    fprintf(file, "digraph structs {\nrankdir=LR;\n");
    for (i = 0; i < int(list->capacity); i++)
    {   
        fprintf(file, "%d [shape=Mrecord; style = filled; fillcolor = \"#C0FFC0\"; color = \"#008000\"; label=\"index = %d | element = %d | {prev = %d | next = %d}\";]\n", i, i, list->data[i], list->prev[i], list->next[i]);
    }
    //fprintf(file, "%d [shape=Mrecord; style = filled; fillcolor = "#19ddf7ff"; color = "#0d8effff"; label=\"free\";]");

    //fprintf(file, "0");
    for (i = 0; i < int(list->capacity) - 1; i++)
    {
        fprintf(file, "%d->%d\n", i, list->next[i]);
    }
    fprintf(file, "\n");
    if (list->prev[1] != -1 && (list->next[1] != 0 || list->prev[1] != 0))
    {
        for(i = 0; i != 0; i = list->prev[i])
        {
            fprintf(file, "%d->%d\n", i, list->prev[i]);
        }
        //fprintf(file,"0");
        fprintf(file, ";\n");
    }

    fprintf(file, "}");
    
    fclose(file);
    return 0;
}