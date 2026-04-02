/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int **flipAndInvertImage(int **image, int imageSize, int *imageColSize, int *returnSize, int **returnColumnSizes)
{
    // Allocate memory for the transposed matrix
    int **FlipedImage = (int **)malloc(imageSize * sizeof(int *));
    *returnColumnSizes = (int *)malloc(*imageColSize * sizeof(int));
    // Set the return size and column sizes
    *returnSize = imageSize;
    for (int i = 0; i < imageSize; i++)
    {
        (*returnColumnSizes)[i] = *imageColSize;
        FlipedImage[i] = (int *)malloc(imageSize * sizeof(int));
    }
    int k = *imageColSize - 1;
    for (int i = 0; i < imageSize; i++)
    {
        k = *imageColSize - 1;
        for (int j = 0; j < *imageColSize; j++)
        {
            FlipedImage[i][j] = !image[i][k];
            k--;
        }
    }
    return FlipedImage;
}