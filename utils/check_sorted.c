#include "array_util.h"

int check_sorted(const int array[], int size) 
{
    if (size == 1)
    {
        return 1; // Sorted 
    }

    for (int i = 0; i < size - 1; i++)
    {
        if (array[i] > array[i + 1])
        {
            return 0; // Not sorted
        }
    }
    return 1; // Sorted
}