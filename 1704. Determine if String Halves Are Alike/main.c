#include <stdbool.h>
#include <string.h>

bool IsVowel(char ch) 
{
    // Check if the character is a vowel (case-sensitive)
    switch(ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            return true;
        default:
            return false;
    }
}

bool halvesAreAlike(char* s) 
{
    int len = strlen(s);
    int FirstHalfCount = 0;
    int SecondHalfCount = 0;
    for(int i = 0; s[i]; i++)
    {
        if(i < (len/2))
        {
            if(IsVowel(s[i]))
                FirstHalfCount++;
        }
        else
        {
            if(IsVowel(s[i]))
                SecondHalfCount++;
        }
    }
    if(FirstHalfCount == SecondHalfCount)   
        return true;
    else
        return false; 
}