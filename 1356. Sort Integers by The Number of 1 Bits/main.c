#include <stdlib.h>
#define SET_BIT(reg, bit) reg = reg | (1u << (bit))
#define CLR_BIT(reg, bit) reg = reg & (~(1u << (bit)))
#define TOG_BIT(reg, bit) reg = reg ^ (1u << (bit))
#define READ_BIT(reg, bit) ((reg >> (bit)) & 1u)
#define WRITE_BIT(reg, bit, val) reg = ((val) ? reg | (1u << (bit)) : reg & (~(1u << (bit))))
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int CountOnes32bit(int num)
{
    int count = 0;
    for (int i = 0; i < 31; i++)
    {
        if (READ_BIT(num, i) == 1)
        {
            count++;
        }
    }
    return count;
}

typedef struct
{
    int num;
    int count;
} NumCount;


int *sortByBits(int *arr, int arrSize, int *returnSize)
{
    *returnSize = arrSize;
    int *SortedArray = (int *)malloc(sizeof(int) * arrSize);
    NumCount *numCounts = (NumCount *)malloc(arrSize * sizeof(NumCount));
    // loop to get the 1 bits count in each number in the array
    for (int i = 0; i < arrSize; i++)
    {
        numCounts[i].num = arr[i];
        numCounts[i].count = CountOnes32bit(arr[i]);
    }
    
     // Sort the struct array by count and then by num
    for (int i = 0; i < arrSize - 1; i++)
    {
        for (int j = i + 1; j < arrSize; j++)
        {
            if (numCounts[i].count > numCounts[j].count ||
                (numCounts[i].count == numCounts[j].count && numCounts[i].num > numCounts[j].num))
            {
                NumCount temp = numCounts[i];
                numCounts[i] = numCounts[j];
                numCounts[j] = temp;
            }
        }
    }

    // Copy the sorted integers into the return array
    for (int i = 0; i < arrSize; i++)
    {
        SortedArray[i] = numCounts[i].num;
    }

    return SortedArray;
}