int finalValueAfterOperations(char ** operations, int operationsSize)
{
    int x = 0;
    for(int i = 0; i < operationsSize; i++)
    {
        for(int j = 0; operations[i][j]; j++)
        {
            if(operations[i][j] == '+')
            {
                x++;
                break;
            }
            else if (operations[i][j] == '-')
            {
                x--;
                break;
            }
            else
            {
                // do nothing
            }
        }
    }
    return x;
}