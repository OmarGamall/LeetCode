#include <stdio.h>
#include <stdlib.h>

/* void qsort(void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *));
 * base: Pointer to the first element of the array to be sorted.
 * nmemb: Number of elements in the array.
 * size: Size in bytes of each element in the array.
 * compar: Pointer to the comparison function that defines the sorting order.
 */

// Comparison function for sorting integers in asscending order
int compare_integers(const void *a, const void *b)
{
    int num1 = *(const int *)a;
    int num2 = *(const int *)b;

    if (num1 < num2)
    {
        return -1;
    }
    else if (num1 > num2)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void print_array(int arr[], int size)
{
    printf("[");
    for (int i = 0; i < size; i++)
    {
        if (i == size - 1)
            printf("%d", arr[i]);
        else
            printf("%d ,", arr[i]);
    }
    printf("]");
}

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int *sortArrayByParity(int *nums, int numsSize, int *returnSize)
{
    *returnSize = numsSize;
    int *RetArr = (int *)malloc(numsSize * sizeof(int));
    int numsIterator = 0;
    int RetArrIterator = 0;
    for (RetArrIterator = 0; numsIterator < numsSize; numsIterator++)
    {
        if (nums[numsIterator] % 2 == 0)
        {
            // its even
            RetArr[RetArrIterator++] = nums[numsIterator];
        }
    }
    numsIterator = 0;
    for (RetArrIterator; numsIterator < numsSize; numsIterator++)
    {
        if (nums[numsIterator] % 2 != 0)
        {
            // its odd
            RetArr[RetArrIterator++] = nums[numsIterator];
        }
    }

    return RetArr;
}

int main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x = 0;
    int *retArr = (int *)malloc(size * sizeof(int));
    printf("Before: ");
    print_array(arr, size);
    retArr = sortArrayByParity(arr, size, &x);
    printf("\nAfter : ");
    print_array(retArr, size);
    return 0;
}