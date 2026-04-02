#include "stdio.h"
#include "string.h"

char * mergeAlternately(char * word1, char * word2)
{
    int word1counter = 0;
    int word2counter = 0;
    int word1Len = strlen(word1);
    int word2Len = strlen(word2);
    static char NewStr[205] = "\0";
    int NewArr_counter  = 0;
    for(; (word1counter  < word1Len && word2counter < word2Len); NewArr_counter++)
    {
        if(NewArr_counter % 2 == 0)
        {
            NewStr[NewArr_counter] = word1[word1counter];
            word1counter++;
        }
        else
        {
            NewStr[NewArr_counter] = word2[word2counter];
            word2counter++;
        }
    }
    
    // Fill the remaining of word1
    while(word1counter  < word1Len)
    {
        NewStr[NewArr_counter] = word1[word1counter];
        word1counter++;
        NewArr_counter++;
    }
    // Fill the remaining of word2
    while(word2counter  < word2Len)
    {
        NewStr[NewArr_counter] = word2[word2counter];
        word2counter++;
        NewArr_counter++;
    }

    NewStr[NewArr_counter] = '\0';
    return NewStr; 
}

int main()
{
    return 0;
}