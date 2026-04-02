#include <stdio.h>
#include <stdlib.h>

int* Array_CountingSort(int arr[], int size)
{
    int max = arr[0];
    int min = arr[0];
    /*loop to get the min and max elements in the array O(n)*/
    for (int i = 0; i < size; i++)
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
    /*Get the Frequency array size*/
    int FreqArrSize = max - min + 1;
    int* FreqArr = (int*)calloc(FreqArrSize,sizeof(int));
    if(FreqArr == NULL)
    {
        /*There is no enough space in heap*/
        /*Use another sorting method*/
        //Array_SelectionSort(arr, size);
        return;
    }
    /*Loop to Fill the Freq_arr O(n)*/
    for (int i = 0; i < size; i++)
    {
        FreqArr[arr[i] - min]++;
    }
    /*Loop to Sort the array O(k)*/
    int ArrayIterator = 0;
    int* SortedArr = (int*)malloc(size * sizeof(int));
    for (int i = 0; i < FreqArrSize; i++)
    {
        while (FreqArr[i] > 0)
        {
            SortedArr[ArrayIterator++] = i + min;
            FreqArr[i]--;
        } 
    }
    /*Free the allocated memory for freq_arr*/
    free(FreqArr);
    return SortedArr;
}


int heightChecker(int* heights, int heightsSize)
{
    int* Expected_heights = (int*)malloc(heightsSize * sizeof(int));
    /*First sort the students in a non-decreasing order*/
    Expected_heights = Array_CountingSort(heights,heightsSize);
    /*check if the students standing right*/
    int Counter = 0;
    for (int i = 0; i < heightsSize; i++)
    {
        if (heights[i] != Expected_heights[i])
        {
            Counter++;
        }
    }
    free(Expected_heights);
    return Counter;
}