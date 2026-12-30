#include <stdio.h>
#include <stdlib.h>
#include "../utils/array_util.h"

int linear_search(const int [], int, int);

int main(void) 
{
    int size;
    printf("Enter the size of your array: ");
    if (scanf("%d", &size) != 1)
    {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

    if (size <= 0) 
    {
        printf("Size must be positive.\n");
        return 1;
    }

    int *array = read_array(size);

    if (array == NULL)
    {
        return 1;
    }

    int target;
    printf("Target: ");
    scanf("%d", &target);

    int index = linear_search(array, size, target);

    if (index != -1)         
        printf("Target %d found at index %d \n", array[index], index);
    else 
        printf("Target %d not found.\n", target);

    free(array);
    array = NULL;

    return 0;
}

int linear_search(const int array[], int length, int target) 
{
    for (int i = 0; i < length; i++)
    {
        if (array[i] == target) 
        {
            return i;
        }
    }
    
    return -1;
}