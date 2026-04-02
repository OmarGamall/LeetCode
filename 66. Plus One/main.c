#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
/*a function that counts the number of digits in a number*/
int countDigits(int num)
{
    int count = 0;
    while (num != 0)
    {
        num /= 10;
        count++;
    }
    return count;
}
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int *plusOne(int *digits, int digitsSize, int *returnSize)
{
    unsigned long long num = 0;
    // get the decimal number
    for (int i = 0; i < digitsSize; i++)
    {
        num = (num * 10) + digits[i];
    }
    num += 1;

    int j = countDigits(num);
    int* arr = (int *)malloc(j * sizeof(int));
    *returnSize = j;
    for (j=j-1; j >= 0; j--)
    {
        arr[j] = num % 10;
        num/=10;
    }
    return arr;
}


int main() 
{
    // Test case 1
    int digits1[] = {9};
    int size1 = sizeof(digits1) / sizeof(digits1[0]);
    int returnSize1;
    int* result1 = plusOne(digits1, size1, &returnSize1);
    printf("returnSize=%d\n",returnSize1);
    /*assert(returnSize1 == 2);
    assert(result1[0] == 1);
    assert(result1[1] == 0);*/
    //assert(result1[2] == 4);
    free(result1);
}