#include <stdlib.h>
#include <stdbool.h>
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
bool* kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize)
{
    //get max number of candies the ith kid has
    int max = 0;
    for(int i = 0; i < candiesSize; i++)
    {
        if(candies[i] > max)
        {
            max = candies[i];
        }
    }
    bool* ret = (bool*)calloc(candiesSize , sizeof(bool));
    for(int i = 0; i < candiesSize; i++)
    {
        if(candies[i] + extraCandies >= max)
        {
            ret[i] = true;
        }
        else
        {
            ret[i] = false;
        }
    }
    *returnSize = candiesSize;
    return ret;
}