#include <stdio.h>
#include <stdlib.h>
#include "read_array.h"


int binary_search(const int [], int, int);

int main(void) 
{
    int size;
    printf("Enter the size of your array: ");
    scanf("%d", &size);

    if (size <= 0) 
    {
        printf("Size must be positive.\n");
        return 1;
    }

    int *array = read_array(size);
    

    int target;
    printf("\nTarget: ");
    scanf("%d", &target);

    int index = binary_search(array, size, target);

    if (index != -1) 
        printf("Target %d found at index %d.\n", target, index);
    else 
        printf("Target %d not found.\n", target);

        
    free(array);
    array = NULL;

    return 0;
}

int binary_search(const int array[], int size, int target) 
{
    int start = 0, end = size - 1;
    
    while (start <= end) 
    {
        int middle = start + (end - start) / 2;

        if (target == array[middle])
            return middle;

        if (target > array[middle])
            start = middle + 1;
        else
            end = middle - 1;
    }    
    
    return -1;
}