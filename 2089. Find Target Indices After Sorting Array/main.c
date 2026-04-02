#include <stdio.h>
#include <stdlib.h>

int first_occurrence(int arr[], int n, int target)
{
    int left = 0, right = n - 1, result = -1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
        {
            result = mid;
            right = mid - 1; // Move left to find the first occurrence
        }
        else if (arr[mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    return result;
}

int second_occurrence(int arr[], int n, int target)
{
    int left = 0, right = n - 1, result = -1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
        {
            result = mid;
            left = mid + 1; // Move right to find the second occurrence
        }
        else if (arr[mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    return result;
}

// Comparison function for qsort
int compare(const void *a, const void *b)
{
    int num1 = *(int *)a;
    int num2 = *(int *)b;

    if (num1 < num2)
        return -1;
    if (num1 > num2)
        return 1;
    return 0;
}

int *targetIndices(int *nums, int numsSize, int target, int *returnSize)
{
    // Using qsort to sort the array
    qsort(nums, numsSize, sizeof(nums[0]), compare);
    int *Ret = malloc(numsSize * sizeof(int));
    int j = 0;
    int firstIndex = first_occurrence(nums, numsSize, target);
    int secondIndex = second_occurrence(nums, numsSize, target);
    printf("First Index: %d\nSecond Index: %d\n",firstIndex,secondIndex);
    if (firstIndex != -1 && secondIndex != -1)
    {
        int diff = secondIndex - firstIndex;
        if (diff == 0)
        {
            Ret[j++] = firstIndex;
        }
        else
        {
            while (firstIndex <= secondIndex)
            {
                Ret[j++] = firstIndex++;
            }
        }
    }
    *returnSize = j;
    return Ret;
}

int main()
{
    int sorted_array[] = {1, 2, 2, 3, 4, 5, 6};
    int n = sizeof(sorted_array) / sizeof(sorted_array[0]);
    int target_element = 4;
    int retSize = 0;
    int *ret = targetIndices(sorted_array, n, target_element, &retSize);
    for (int i = 0; i < retSize; i++)
    {
        printf("%d ",ret[i]);
    }
}