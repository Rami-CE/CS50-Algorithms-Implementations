#include <stdio.h>
#include <stdlib.h>
#include "read_array.h"

int *read_array(int size) 
{
    int *array = calloc(size, sizeof(int));
    if (array == NULL) 
    {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    printf("Enter %d integers:\n", size);
    for (int i = 0; i < size; i++) 
    {
        if (scanf("%d", &array[i]) != 1) 
        {
            printf("Invalid input. Please enter an integer.\n");
            free(array);
            exit(1);
        }
    }

    return array;
}