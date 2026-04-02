#include<stdlib.h>
#include<stdio.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* decode(int* encoded, int encodedSize, int first, int* returnSize)
{
    int* array = (int*)malloc(10001 * sizeof(int));
    array[0] = first;
    int j = 1;
    for(int i = 0; i < encodedSize; i++)
    {
        array[j] = array[j - 1] ^ encoded[i];
        j++;
    } 
    *returnSize = j;
    return array;
}