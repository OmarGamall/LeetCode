#include <stdio.h>

int findMaxConsecutiveOnes(int *nums, int numsSize)
{
    int max_count = 0;
    int count = 0;
    for (int i = 0; i < numsSize; i++)
    {
        if (nums[i] == 0)
        {
            if (count > max_count)
            {
                max_count = count;
            }
            count = 0;
        }
        else
        {
            count++;
        }
    }
    if (count > max_count)
    {
        max_count = count;
    }
    return max_count;
}

int main()
{
    int arr[] = {1,1,0,1,1,1};
    int size = sizeof(arr)/sizeof(arr[0]);
    int ret = findMaxConsecutiveOnes(arr,size);
    printf("%d",ret);
    return 0;
}