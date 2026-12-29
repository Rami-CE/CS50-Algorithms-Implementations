#include <stdio.h> 

int linear_search(const int [], int, int);

int main(void) 
{
    int arr[] = {11, 2, 5, 99, 5, 0};
    int target;

    printf("Target: ");
    scanf("%d", &target);

    int index = linear_search(arr, sizeof(arr) / sizeof(arr[0]), target);

    if (index != -1)         
        printf("Target %d found at index %d \n", arr[index], index);
    else 
        printf("Target %d not found.\n", target);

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