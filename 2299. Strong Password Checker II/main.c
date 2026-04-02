#include <stdbool.h>
bool IsLowerChar(char ch)
{
    if((ch >= 'a' && ch <= 'z'))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

bool IsUpperChar(char ch)
{
    if((ch >= 'A' && ch <= 'Z'))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

bool IsDigit(char ch)
{
    if(ch >= '0' && ch <= '9')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

bool IsSpecialChar(char ch)
{
    bool ret = false;
    switch(ch)
    {
        case '!':
        case '@':
        case '#':
        case '$':
        case '%':
        case '^':
        case '&':
        case '*':
        case '(':
        case ')':
        case '+':
        case '-':
            ret = 1;
            break;
        default:
            ret = 0;
    }
    return ret;
}
bool strongPasswordCheckerII(char * password)
{
    int DigitsCounter = 0;
    int LowerCharsCounter = 0;
    int UpperCharsCounter = 0;
    int SpecialCharCounter = 0;
    int len = strlen(password);
    if(len < 8)
    {
        return 0;
    }
    for(int i = 1; i <= len; i++)
    {
        if(IsDigit(password[i - 1]))
        {
            DigitsCounter++;
        }           
        
        else if(IsLowerChar(password[i - 1]))        
        {
            LowerCharsCounter++;
        } 
        else if(IsUpperChar(password[i - 1]))
        {
            UpperCharsCounter++;
        }
        else if(IsSpecialChar(password[i - 1]))
        {
            SpecialCharCounter++;
        } 
        
        if(password[i] == password[i - 1])
        {
            return 0;
        }
    }
    //printf("%d  %d  %d",DigitsCounter,CharsCounter,SpecialCharCounter);
    if(DigitsCounter && LowerCharsCounter && UpperCharsCounter && SpecialCharCounter)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}