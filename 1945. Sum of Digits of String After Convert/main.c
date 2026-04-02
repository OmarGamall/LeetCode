#include <stdlib.h>
#include <stdio.h>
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


char* Trans(char* str)
{
    char* NumStr = (char*)calloc(100,sizeof(char));
    int temp = 0;
    char tempStr[3] = "\0";
    for (int i = 0; str[i]; i++)
    {
        temp = str[i] - 'a' + 1;
        int_to_string(temp,tempStr);
        strcat(NumStr,tempStr);
    }
    return NumStr;
}

int GetDigitsSum(int n)
{
    int sum = 0;
    while (n != 0)
    {
        sum = sum + (n % 10);
        n = n / 10;
    }
    return sum;
}

int getLucky(char * s, int k)
{
    char* NumStr = Trans(s);
    int sum = 0;
    for(int i = 0; NumStr[i]; i++)
    {
        sum = sum + (NumStr[i] - '0');
    }
    k--;
    printf("\nsum = %d",sum);
    for (int i = 0; i < k; i++)
    {
        sum = GetDigitsSum(sum);
    }
    return sum;
}

int main() {
    char s[] = "leetcode";
    char* ret = Trans(s);
    printf("%s",ret);
    int final = getLucky(s,2);
    printf("\nResult: %d",final);
    return 0;
}