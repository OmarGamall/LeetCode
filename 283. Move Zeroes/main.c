#include <stdio.h>
#include <stdlib.h>
void moveZeroes(int* nums, int numsSize)
{
    int* arr = malloc(numsSize * sizeof(int));
    int j = 0;
    int zero_counter = 0;

    for(int i = 0; i<numsSize; i++)
    {
        if(nums[i] != 0)
        {
            arr[j] = nums[i];
            j++;
        }
        else
        {
            zero_counter++;
        }
    }
    /*move all 0's to the end of the array*/
    while(zero_counter)
    {
        arr[j++] = 0;
        zero_counter--;
    }
    /*filling the original array*/
    for(int i = 0; i<numsSize; i++)
    {
        nums[i] = arr[i];
    }
}

int main()
{
    
    return 0;
}