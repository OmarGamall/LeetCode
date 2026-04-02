#include<stdlib.h>
#include <stdio.h>
/*Function used to reverse a string from start to end*/
void string_reverse(char *str, char start, char end)
{
    char temp;
    while (end > start)
    {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        end--;
        start++;
    }
}

/*Function used to convert from integer to string*/
void int_to_string(int num, char *str)
{
    int i = 0, start = 0;
    if (num < 0)
    {
        num = num * (-1);
        start = 1;
        str[i++] = '-';
    }
    else if (num == 0)
    {
        str[i++] = '0';
        str[i] = 0; // insert null
        return;
    }
    while (num > 0)
    {
        str[i++] = (num % 10) + '0';
        num = num / 10;
    }
    str[i] = 0; // insert null character
    string_reverse(str, start, i - 1);
}

int* separateDigits(int* nums, int numsSize, int* returnSize)
{
    int i = 0; // nums array iterator
    int j = 0; // return array iterator
    int c = 0; // for string num
    *returnSize = 0;
    int* ret_arr = (int*)malloc(sizeof(int) * numsSize * 1000);
    char str[15] = "\0";
    /*Get the digits*/
    for ( i = 0; i < numsSize; i++)
    {
        int_to_string(nums[i],str);
        c = 0;
        while(str[c])
        {
            ret_arr[j] = str[c] - '0';
            c++;
            j++;
        }
    }
    *returnSize = j;
    return ret_arr;
}