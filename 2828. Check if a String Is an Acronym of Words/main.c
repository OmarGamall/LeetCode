#include <stdbool.h>
#include <string.h>

bool isAcronym(char ** words, int wordsSize, char * s)
{
    char* newStr = (char*)malloc(wordsSize + 1);
    int j = 0;
    for(int i  = 0; i < wordsSize; i++)
    {
        newStr[j++] = words[i][0];
    }
    newStr[j++] = '\0'; // insert null
    /*Check if they are the same*/
    if(strcmp(newStr,s) == 0)
    {
        // strings are the same, then return true
        return true;
    }
    else
    {
        return false;
    }
}