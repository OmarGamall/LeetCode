#include <stdio.h>
#include <string.h>

char is_char(char c) 
{
    // Check if the character is an uppercase letter (A-Z)
    if (c >= 'A' && c <= 'Z') 
    {
        return 1;
    }
    
    // Check if the character is a lowercase letter (a-z)
    if (c >= 'a' && c <= 'z') 
    {
        return 1;
    }
    
    return 0;
}


char * reverseOnlyLetters(char * s)
{
    unsigned short i = 0;  // start
    unsigned short j = strlen(s) - 1; // end
    char temp;
    while(i < j)
    {
        if(is_char(s[i]) == 1 && is_char(s[j]) == 1)
        {
            temp = s[i];
            s[i] = s[j];
            s[j] = temp;
            i++;
            j--;
        }
        else if(is_char(s[i]) == 1 && is_char(s[j]) == 0)
        {
            j--;
        }
        else if(is_char(s[i]) == 0 && is_char(s[j]) == 1)
        {
            i++;
        }
        else
        {
            i++;
            j--;
        }
    }
    return s;
}

int main()
{
    char s[] = "ab-cd";
    printf("Before: %s\n", s);
    reverseOnlyLetters(s);
    printf("After : %s\n", s);
    return 0;
}