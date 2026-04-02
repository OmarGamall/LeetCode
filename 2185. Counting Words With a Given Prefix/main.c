#include<string.h>
#include<stdio.h>

/*return the index of the first occurrence of needle in haystack, or -1 if needle is not part of haystack.*/
int strStr(char *haystack, char *needle)
{
    const int n = strlen(haystack);
    const int m = strlen(needle);
    int i = 0;
    int j = 0;
    for (i = 0; i < (n - m + 1); i++)
    {
        for (j = 0; needle[j]; j++)
        {
            if (haystack[i + j] != needle[j])
            {
                break; // break the inner loop
            }
        }
        if (j == m)
        {
            return i;
        }
    }
    return -1;
}

int prefixCount(char ** words, int wordsSize, char * pref)
{
    int Count = 0;
    for (int i = 0; i < wordsSize; i++)
    {
        if(strStr(words[i],pref) == 0)
        {
            Count++;
        }
    }
    return Count;
}


int main()
{
    char* words[] = {"attention","atm","potato","atom"};
    int wordsize = sizeof(words)/sizeof(char*);
    prefixCount(words,wordsize,"at");
    return 0;
}