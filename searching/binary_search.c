#include <stdio.h>
#include <stdlib.h>
#include "../utils/array_util.h"


int binary_search(const int [], int, int);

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

    printf("Requires sorted array in ascending order.\n");

    int *array = read_array(size);

    if (array == NULL)
    {
        return 1;
    }
    
    if (check_sorted(array, size) == 0) 
    {
        printf("Array is not sorted in ascending order. Please sort the array and try again.\n");
        free(array);
        return 1;
    }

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

