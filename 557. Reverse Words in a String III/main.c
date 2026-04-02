#include <stdio.h>
#include <string.h>
/*Function used to reverse a string from start to end*/
void string_reverse(char *str, int start, int end)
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

void reverseWords(char *s)
{
    int first = 0, last, i = 0;
    while (s[i])
    {
        if (s[i] == ' ')
        {
            last = i - 1;
            string_reverse(s, first, last);
            first = i + 1;
        }
        i++;
    }
    last = strlen(s) - 1;
    string_reverse(s, first, last);
}

int main()
{
    char s[] = "Leet Code";
    printf("Before: %s\n", s);
    reverseWords(s);
    printf("After : %s", s);
    return 0;
}
