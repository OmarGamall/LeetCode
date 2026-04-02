#include <string.h>
#include <stdlib.h>
#include "stack.h"
#include "strings.h"
#include <stdio.h>

char* removeOuterParentheses(char* s) 
{
    int len = strlen(s);
    stack_t Local_Stack;
    Stack_Creat(&Local_Stack,CHAR,len);
    char*NewStr = (char*)malloc(len);
    int j = 0;
    char Gar;
    for(int i = 0; s[i]; i++)
    {
        if(s[i] == '(')
        {
            // IF Stack is not empty then it is not outer most parce then put it in the str
            if(Stack_GetStatus(&Local_Stack) == STACK_OK)
            {
                NewStr[j++] = s[i];
            }
            else
            {
                // it is outer parce so dont put it in the new str
            }
            StackPush(&Local_Stack,&s[i]);
        }
        else
        {
            StackPop(&Local_Stack,&Gar);
            // IF Stack is not empty then it is not outer most parce then put it in the str
            if(Stack_GetStatus(&Local_Stack) == STACK_OK)
            {
                NewStr[j++] = s[i];
            }
            else
            {
                // it is outer parce so dont put it in the new str
            }
        }
    }
    NewStr[j] = '\0';
    return NewStr;
}

int main()
{
    char str[] = "(()())(())";
    char *s = removeOuterParentheses(str);
    printf("%s",s);
    return 0;
}
