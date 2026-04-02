#include <stdlib.h>
#include <stdio.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int *rowAndMaximumOnes(int **mat, int matSize, int *matColSize, int *returnSize)
{
    int RowOnesCounter = 0;
    int MaxRawOnes = 0;
    int RowWithMaxOnes = 0;
    int *RetArr = (int *)malloc(2 * sizeof(int));
    *returnSize = 2;
    int Row = 0;
    int Col = 0;
    for (Row = 0; Row < matSize; Row++)
    {
        for (Col = 0; Col < *matColSize; Col++)
        {
            if (mat[Row][Col] == 1)
            {
                RowOnesCounter++;
            }
        }
        if (RowOnesCounter > MaxRawOnes)
        {
            MaxRawOnes = RowOnesCounter;
            RowWithMaxOnes = Row;
        }
        RowOnesCounter = 0; // Reset the counter
    }
    // check if last row has the max ones count
    if (RowOnesCounter > MaxRawOnes)
    {
        MaxRawOnes = RowOnesCounter;
        RowWithMaxOnes = Row;
    } 
    RetArr[0] = RowWithMaxOnes;
    RetArr[1] = MaxRawOnes;
    return RetArr;
}