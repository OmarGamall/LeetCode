#include<stdbool.h>
#include<stdlib.h>
#include<stdio.h>

bool containsDuplicate(int* nums, int numsSize)
{
    // loop to get max and min element in the array
    int max = 0, min = 100000;
    for(int i = 0; i < numsSize; i++)
    {
        if(nums[i] > max)   max = nums[i];
        if(nums[i] < min)   min = nums[i];
    }
    int FreqArraySize = max - min +1;
    int* FreqArray = (int*)calloc(FreqArraySize,sizeof(int));
    // Fill the Frequency array
    for(int i = 0; i < numsSize; i++)
    {
        FreqArray[nums[i] - min]++;
    }
    //  Contains Duplicate
    for(int i = 0; i < FreqArraySize; i++)
    {
        if(FreqArray[i - min] > 1)
            return false;
    }
    return true;
}

int main(void)
{
    int arr[] = {1,2,3,4};
    int size = sizeof(arr) / sizeof(int);
    containsDuplicate(arr,size);
    return 0;
}