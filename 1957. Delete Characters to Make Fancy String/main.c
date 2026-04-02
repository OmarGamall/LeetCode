#include <stdlib.h>
#include <stdio.h>
#include <string.h>
char *makeFancyString(char *s)
{
    char* NewStr = (char*)malloc(strlen(s) + 1);
    int j = 0;
    int counter = 1;
    for (int i = 0; s[i]; i++)
    {
        if (i != 0 && s[i] == s[i - 1])
        {
            counter++;
            if (counter < 3)
            {
                NewStr[j++] = s[i];
            }
            else
            {
                /*Do nothing*/
            }
        }
        else
        {
            counter = 1;
            NewStr[j++] = s[i];
        }
    }
    NewStr[j] = '\0';
    return NewStr;
}

int main()
{
    char *RetStr = makeFancyString("aab");
    printf("%s", RetStr);
    return 0;
}