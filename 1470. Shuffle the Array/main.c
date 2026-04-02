#include <stdio.h>
#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
/*Input: nums = [2,5,1,3,4,7], n = 3
Output: [2,3,5,4,1,7]
Explanation: Since x1=2, x2=5, x3=1, y1=3, y2=4, y3=7 then the answer is [2,3,5,4,1,7].*/

int *shuffle(int *nums, int numsSize, int n, int *returnSize)
{
    int *RetArray = (int *)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    int p1 = 0;
    int p2 = 1;
    // Fill x elements
    for (int i = 0; i < n; i++)
    {
        RetArray[p1] = nums[i];
        p1 = p1 + 2;
    }

    // Fill y elements
    for (int i = n; i < n * 2; i++)
    {
        RetArray[p2] = nums[i];
        p2 = p2 + 2;
    }
    return RetArray;
}