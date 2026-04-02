#include <stdlib.h>

int sumOfUnique(int *nums, int size)
{
    int max = nums[0], min = nums[0];
    int freq_arr_size = 0;
    for (int i = 0; i < size; i++)
    {
        if (max < nums[i])
        {
            max = nums[i];
        }
        if (min > nums[i])
        {
            min = nums[i];
        }
    }
    /*Get the frequency array size*/
    freq_arr_size = max - min + 1;
    /*Creat the Frequency array*/
    int *freq_arr = (int *)calloc(freq_arr_size, sizeof(int));
    /*Fill the frequency array*/
    for (int i = 0; i < size; i++)
    {
        /*Mapping the freq_arr by dec from it the min element*/
        freq_arr[nums[i] - min]++;
    }
    /*Get the Uniqe numbers sum*/
    int sum = 0;
    for (int i = 0; i < freq_arr_size; i++)
    {
        if (freq_arr[i] == 1)
        {
            sum = sum + (i + min);
        }
    }
    return sum;
}

int main()
{
    int arr[] = {1,2,3,2};
    int size = sizeof(arr) / sizeof(int);
    sumOfUnique(arr,size);
    return 0;
}