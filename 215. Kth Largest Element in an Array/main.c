#include <stdio.h>
#include <stdlib.h>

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

void Array_CountingSort(int arr[], int size)
{
    int max = arr[0];
    int min = arr[0];
    /*loop to get the min and max elements in the array O(n)*/
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    /*Get the Frequency array size*/
    int FreqArrSize = max - min + 1;
    int *FreqArr = (int *)calloc(FreqArrSize, sizeof(int));
    if (FreqArr == NULL)
    {
        /*There is no enough space in heap*/
        /*Use another sorting method*/
        // Array_SelectionSort(arr, size);
        return;
    }
    /*Loop to Fill the Freq_arr O(n)*/
    for (int i = 0; i < size; i++)
    {
        FreqArr[arr[i] - min]++;
    }
    /*Loop to Sort the array O(k)*/
    int ArrayIterator = 0;
    for (int i = FreqArrSize - 1; i >= 0; i--)
    {
        while (FreqArr[i] > 0)
        {
            arr[ArrayIterator++] = i + min;
            FreqArr[i]--;
        }
    }
    /*Free the allocated memory for freq_arr*/
    free(FreqArr);
}

int findKthLargest(int *nums, int numsSize, int k)
{
    if (numsSize < 50)
        qsort(nums, numsSize, sizeof(int), compare_integers_descending);
    else
        Array_CountingSort(nums, numsSize);
    return nums[k - 1];
}