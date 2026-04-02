#include <stdbool.h>
#include <stdlib.h>

#include <stdbool.h>
#include <stdlib.h>

bool uniqueOccurrences(int *arr, int arrSize)
{
    int max = 0;
    int min = 1000000;
    // loop to get max and min elements
    for (int i = 0; i < arrSize; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    int FreqArraySize = max - min + 1;
    int *FreqArray = (int *)calloc(FreqArraySize , sizeof(int));
    // loop to fill the FreqArray
    for (int i = 0; i < arrSize; i++)
    {
        FreqArray[arr[i] - min]++;
    }

    // loop to get Unique Number of Occurrences
    for (int i = 0; i < FreqArraySize; i++)
    {
        if (FreqArray[i] != 0)
        {
            for (int j = i + 1; j < FreqArraySize; j++)
            {
                if ((FreqArray[i] == FreqArray[j]))
                    return 0;
            }
        }
    }
    return 1;
}



int main()
{
    int arr[] = {-3,0,1,-3,1,1,1,-3,10,0};
    int size = sizeof(arr)/sizeof(arr[0]);
    uniqueOccurrences(arr,size);
    return 0;
}