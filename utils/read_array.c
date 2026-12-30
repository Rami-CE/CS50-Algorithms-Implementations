#include <stdio.h>
#include <stdlib.h>
#include "array_util.h"

int *read_array(int size) 
{
    if (size <= 0)
    {
        printf("Size must be positive.\n");
        return NULL;
    }

    int *array = calloc(size, sizeof(int));
    if (array == NULL) 
    {
        printf("Memory allocation failed.\n");
        return NULL;
    }

    printf("Enter %d integers:\n", size);
    for (int i = 0; i < size; i++) 
    {
        if (scanf("%d", &array[i]) != 1) 
        {
            printf("Invalid input. Please enter an integer.\n");
            free(array);
            return NULL;
        }
    }

    return array;
}