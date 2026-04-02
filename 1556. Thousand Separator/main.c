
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

char *thousandSeparator(int num)
{
    int digitsCounter = 0;
    static char str[30] = "\0";
    int i = 0, start = 0;
    if (num == 0)
    {
        str[0] = '0';
        str[1] = '\0'; // Null character
        return str;
    }
    else if (num < 0)
    {
        num = num * (-1);
        start = 1;
        str[i++] = '-';
    }

    else if (num < 1000)
    {
        while (num > 0)
        {
            str[i++] = (num % 10) + '0';
            num = num / 10;
        }
    }
    else
    {
        while (num > 0)
        {
            str[i++] = (num % 10) + '0';
            num = num / 10;
            digitsCounter++;
            if (digitsCounter % 3 == 0 && digitsCounter != 0 && num != 0)
            {
                str[i++] = '.';
            }
        }
    }
    str[i] = 0; // insert null character
    printf("%s\n",str);
    string_reverse(str, start, i - 1);
    return str;
}

int main()
{
    char *str = thousandSeparator(123456789);
    printf("%s", str);
    return 0;
}