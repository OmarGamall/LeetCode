#include <stdio.h>
#include <stdlib.h>
int findLucky(int *arr, int arrSize)
{
    int max = arr[0], min = arr[0];
    int freq_arr_size = 0;
    for (int i = 0; i < arrSize; i++)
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
    // printf("test: max=%d  min=%d  freq_arr_size=%d\n",max,min,freq_arr_size);
    int *freq_arr = (int *)calloc(freq_arr_size, sizeof(int));
    /*Fill the frequency array*/
    for (int i = 0; i < arrSize; i++)
    {
        /*Mapping the freq_arr by dec from it the min element*/
        freq_arr[arr[i] - min]++;
    }
    // get the lucky number
    int lucky_num = -1;
    for (int i = 0; i < freq_arr_size; i++)
    {
        if (freq_arr[i] == i + min)
        {
            lucky_num = i + min;
        }
    }
    return lucky_num;
}

int main()
{
    int arr[] = {1,2,2,3,3,3};
    int size = sizeof(arr)/sizeof(arr[0]);
    int ret = findLucky(arr,size);
    printf("the lucky num = %d",ret);
    return 0;
}