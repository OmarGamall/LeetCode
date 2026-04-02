
#include <stdlib.h>
#include <string.h>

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
    if (num == 0)
    {
        str[0] = '0';
        str[1] = '\0'; // Null character
        return;
    }
    else if (num < 0)
    {
        num = num * (-1);
        start = 1;
        str[i++] = '-';
    }
    while (num > 0)
    {
        str[i++] = (num % 10) + '0';
        num = num / 10;
    }
    str[i] = 0; // insert null character
    string_reverse(str, start, i - 1);
}

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char **fizzBuzz(int n, int *returnSize)
{
    char str[10] = "\0";
    *returnSize = n;
    char **ReturnArray = malloc(n * sizeof(char *));
    for (int i = 1; i <= n; i++)
    {
        ReturnArray[i - 1] = malloc(9 * sizeof(char));
        if (i % 3 == 0 && i % 5 == 0)
        {
            strcpy(ReturnArray[i - 1], "FizzBuzz");
        }
        else if (i % 3 == 0)
        {
            strcpy(ReturnArray[i - 1], "Fizz");
        }
        else if (i % 5 == 0)
        {
            strcpy(ReturnArray[i - 1], "Buzz");
        }
        else
        {
            int_to_string(i, str);
            strcpy(ReturnArray[i - 1], str);
        }
    }
    return ReturnArray;
}

int main()
{
    int ReturnSize;
    fizzBuzz(5, &ReturnSize);
    return 0;
}