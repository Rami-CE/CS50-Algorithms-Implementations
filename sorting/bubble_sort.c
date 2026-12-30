#include <stdio.h>
#include <stdlib.h>
#include "../utils/array_util.h"

void *bubble_sort(int[], int);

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
    
    printf("Unsorted Array:\n");
    print_int_array(array, size);

    bubble_sort(array, size);

    printf("Sorted Array:\n");
    print_int_array(array, size);

    free(array);
    array = NULL;

    return 0;
}

void *bubble_sort(int array[], int size)
{
    int pass = 0;
    int count = -1;
    
    do
    {
        count = 0;

        for (int  i = 0; i < size - pass - 1; i++)
        {
            if (array[i] > array[i + 1])
            {
                swap(&array[i], &array[i + 1]);
                count++;
            }
        }
        
        pass++;
    } while (count != 0 && pass < size - 1);
    
    
}