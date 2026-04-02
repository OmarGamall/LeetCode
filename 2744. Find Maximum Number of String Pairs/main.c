#include <stdbool.h>

bool CheckPair(const char* s1, const char* s2)
{
    if(s1[0] == s2[1] && s1[1] == s2[0])
        return true;
    else
        return false;
}

int maximumNumberOfStringPairs(char ** words, int wordsSize)
{
    int count = 0;
    for(int i = 0; i < wordsSize; i++)
    {
        for(int j = i + 1; j < wordsSize; j++)
        {
            if(CheckPair(words[i],words[j]))
                count++;
        }
    }
    return count;
}