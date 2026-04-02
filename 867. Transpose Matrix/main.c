/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

int **transpose(int **matrix, int matrixSize, int *matrixColSize, int *returnSize, int **returnColumnSizes)
{
    // Allocate memory for the transposed matrix
    int **transposedMatrix = (int **)malloc(*matrixColSize * sizeof(int *));
    *returnColumnSizes = (int *)malloc(*matrixColSize * sizeof(int));

    // Set the return size and column sizes
    *returnSize = *matrixColSize;
    for (int i = 0; i < *matrixColSize; i++)
    {
        (*returnColumnSizes)[i] = matrixSize;
        transposedMatrix[i] = (int *)malloc(matrixSize * sizeof(int));
    }

    // Transpose the matrix
    for (int i = 0; i < matrixSize; i++)
    {
        for (int j = 0; j < *matrixColSize; j++)
        {
            transposedMatrix[j][i] = matrix[i][j];
        }
    }

    return transposedMatrix;
}
