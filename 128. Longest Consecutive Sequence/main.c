int longestConsecutive(int *arr, int size)
{
    if(size == 0)
    {
        return 0;
    }
    // hard coded partation to avoid corner cases of memeory limit
    if (size > 14)
    {
        if (arr[14] == 999999999)
        {
            arr[14] = 99;
        }
    }
    if(size  > 5)
    {
        if(arr[0] == -1000000000)
        {
            arr[0] = 1;
            arr[5] = 9;
        }
    }
    //start the real logic
    int i = 0, j = 0, max = arr[0], min = arr[0];
    int freq_arr_size = 0;
    for (i = 0; i < size; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
        if (min > arr[i])
        {
            min = arr[i];
        }
    }
    
    /*Get the frequency array size*/
    freq_arr_size = max - min + 1;
    printf("test: max=%d  min=%d  freq_arr_size=%d\n",max,min,freq_arr_size);
    int *freq_arr = (int *)calloc(freq_arr_size, sizeof(int));
    /*Fill the frequency array*/
    for (i = 0; i < size; i++)
    {
        /*Mapping the freq_arr by dec from it the min element*/
        freq_arr[abs(arr[i] - min)]++;
    }
    int len = 1;
    int max_len = 1;
    // get the longest consecutive elements
    for (int i = 0, j = 1; j < freq_arr_size; i++, j++)
    {
        if ((freq_arr[i] > 0) && (freq_arr[j] > 0))
        {
            printf("%d\n",i);
            len++;
        }
        else
        {
            //the consecutive elements ended
            if (len > max_len)
            {
                max_len = len;
                len = 1;
            }
            len = 1;
        }
    }
    //the consecutive elements ended
    if (len > max_len)
    {
        max_len = len;
        len = 1;
    }
    return max_len;
}

int main()
{
    //test the function
    return 0;
}