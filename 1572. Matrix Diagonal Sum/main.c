
int diagonalSum(int **mat, int matSize, int *matColSize)
{
    int D1 = 0;
    int D2 = 0;
    for (int i = 0 , j = *matColSize - 1; i < matSize; i++ , j--)
    {
        if(i != j)
        {
            D1 = D1 + mat[i][i];
        }
        D2 = D2 + mat[i][j];
    }
    return D1 + D2;
}