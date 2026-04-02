#include <string.h>
#include "stack.h"
#include "strings.h"
#include <stdio.h>

char *removeDuplicates(char *s)
{
    int len = strlen(s);
    stack_t Local_Stack;
    Stack_Creat(&Local_Stack, CHAR, len);
    char temp;
    char Gar;
    for (int i = 0; s[i]; i++)
    {
        if (i == 0)
            // first element so push
            StackPush(&Local_Stack, &s[i]);
        else
        {
            if (Stack_GetStatus(&Local_Stack) == STACK_EMPTY)
            {
                StackPush(&Local_Stack, &s[i]);
            }
            else
            {
                Stack_GetTop(&Local_Stack, &temp);
                if (temp == s[i])
                {
                    // duplicated so pop
                    StackPop(&Local_Stack, &Gar);
                }
                else
                {
                    // not duplicated so push
                    StackPush(&Local_Stack, &s[i]);
                }
            }
        }
    }
    // loop to fill new string
    char ch;
    int i = 0;
    while (Stack_GetStatus(&Local_Stack) != STACK_EMPTY)
    {
        StackPop(&Local_Stack, &ch);
        s[i++] = ch;
        // printf("%c", ch);
    }
    string_reverse(s, 0, i - 1);
    s[i] = '\0';
    printf("%s", s);
    return s;
}

int main()
{
    char str[] = "azxxzy";
    char *s = removeDuplicates(str);
    // printf("%s",s);
    return 0;
}
