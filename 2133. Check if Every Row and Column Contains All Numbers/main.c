#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

bool checkValid(int **matrix, int matrixSize, int *matrixColSize)
{
    int **Freq_Arr = (int **)malloc(matrixSize * sizeof(int *));
    for (int i = 0; i < matrixSize; i++)
    {
        Freq_Arr[i] = (int *)malloc(matrixSize * sizeof(int));
    }
    for (int i = 0; i < matrixSize; i++)
    {
        for (int j = 0; j < *matrixColSize; j++)
        {
            if (Freq_Arr[i][j] == matrix[i][j])
            {
                Freq_Arr[i][j]++;
            }
        }
    }
    
}