#include <stdio.h>
#include <stdlib.h>

/* void qsort(void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *));
 * base: Pointer to the first element of the array to be sorted.
 * nmemb: Number of elements in the array.
 * size: Size in bytes of each element in the array.
 * compar: Pointer to the comparison function that defines the sorting order.
 */

// Comparison function for sorting integers in descending order
int compare_integers_descending(const void *a, const void *b)
{
    int num1 = *(const int *)a;
    int num2 = *(const int *)b;

    if (num1 < num2)
    {
        return 1; // Return 1 for descending order
    }
    else if (num1 > num2)
    {
        return -1; // Return -1 for descending order
    }
    else
    {
        return 0;
    }
}

// use two pointers algorithm O(n)
void removeDuplicates(int arr[], int size, int *newSize)
{
    int i = 0;         // pointer 1
    int filling_i = 0; // pointer 2
    for (i = 0; i < size; i++)
    {
        // check repeated number
        if ((i == 0) || (arr[i] != arr[i - 1]))
        {
            // not repeated ,fill it
            arr[filling_i++] = arr[i];
        }
        else
        {
            // Do nothing
        }
    }
    *newSize = filling_i;
}

int thirdMaxV1(int *nums, int numsSize)
{
    qsort(nums, numsSize, sizeof(int), compare_integers_descending);
    int newSize = 0;
    // remove the repeated numbers
    removeDuplicates(nums, numsSize, &newSize);
    // find third max number
    if (newSize >= 3)
        return nums[2];
    else
        return nums[0]; // as first number is largest number
}


int thirdMaxV2(int *nums, int numsSize)
{
    qsort(nums, numsSize, sizeof(int), compare_integers_descending);
    int Counter = 1;
    for (int i = 1; i < numsSize; i++)
    {
        if (nums[i] != nums[i - 1])
        {
            Counter++;
        }
        if (Counter == 3)
        {
            // return third max number
            return nums[i];
        }
    }
    return nums[0]; // as first number is largest number
}


int main()
{
    int nums[] = {1, 5, 9, 10, 11, 5, 0};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    printf("%d\n", thirdMaxV1(nums, numsSize));
    printf("%d", thirdMaxV2(nums, numsSize));
    return 0;
}