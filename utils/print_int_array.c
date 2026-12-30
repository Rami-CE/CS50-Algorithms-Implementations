#include <stdio.h>
#include "array_util.h"

void print_int_array(const int array[], int size)
{
    printf("{");
    for (int i = 0; i < size; i++)
    {
        printf("%d", array[i]);

        if (i < size - 1)
            printf(", ");
    }
    printf("}\n");
}