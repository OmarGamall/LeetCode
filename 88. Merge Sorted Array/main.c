#include "stdio.h"
#include "stdlib.h"

int *merge(int nums1[], int nums1Size, int nums2[], int nums2Size)
{
    int *NewArr = (int *)calloc((nums2Size + nums1Size), sizeof(int));
    int num1_counter = 0;
    int num2_counter = 0;
    int NewArr_counter = 0;
    while (num1_counter < nums1Size && num2_counter < nums2Size)
    {
        if (nums1[num1_counter] <= nums2[num2_counter])
        {
            NewArr[NewArr_counter] = nums1[num1_counter];
            NewArr_counter++;
            num1_counter++;
        }
        else
        {
            NewArr[NewArr_counter] = nums2[num2_counter];
            NewArr_counter++;
            num2_counter++;
        }
    }

    // Store remaining elements of first array
    while (num1_counter < nums1Size)
    {
        NewArr[NewArr_counter] = nums1[num1_counter];
        NewArr_counter++;
        num1_counter++;
    }

    // Store remaining elements of second array
    while (num2_counter < nums2Size)
    {
        NewArr[NewArr_counter] = nums2[num2_counter];
        NewArr_counter++;
        num2_counter++;
    }
    return NewArr;
}

int main()
{
    int arr1[] = {1, 2, 3, 7, 8, 10};
    int arr2[] = {2, 5, 6, 9, 11, 12, 30};
    int s1 = sizeof(arr1) / sizeof(arr1[0]);
    int s2 = sizeof(arr2) / sizeof(arr2[0]);
    int *New_arr;
    New_arr = merge(arr1, s1, arr2, s2);
    for (int i = 0; i < (s1 + s2); i++)
    {
        printf("%d ", New_arr[i]);
    }

    return 0;
}