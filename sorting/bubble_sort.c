#include <stdio.h>
#include "../utils/array_util.h"

int main(void) 
{
    int arr[] = {2, 4, 3, 1, 7, 6};
    int size = sizeof(arr) / sizeof(arr[0]);
    int count = -1;

    printf("Unsorted Array:\n");
    print_int_array(arr, size);
    int pass = 0;

    while (count != 0) 
    {
        count = 0;

        for (int  i = 0; i < size - pass - 1; i++)
        {
            if (arr[i] > arr[i + 1])
            {
                swap(&arr[i], &arr[i + 1]);
                count++;
            }
        }
        
        pass++;
    }


    printf("Sorted Array:\n");
    print_int_array(arr, size);
    

    return 0;
}