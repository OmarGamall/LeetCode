#include<stdlib.h>
#include<stdio.h>
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int* runningSum(int* nums, int numsSize, int* returnSize)
{
    int* RetArr = (int*)calloc(numsSize , sizeof(int));
    *returnSize = numsSize;
    int j = -1;
    for (int i = 0; i < numsSize; i++)
    {
        if(j == -1)
        {
            RetArr[i] = nums[i];
            j++;
        } 
        else
        {
            RetArr[i] = RetArr[j] + nums[i];
            j++; 
        }
    }
    return RetArr;
}