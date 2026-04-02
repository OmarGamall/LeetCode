#include <string.h>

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
int numOfStrings(char ** patterns, int patternsSize, char * word)
{
    int count = 0;
    // Count number of strings in patterns that exist as a substring in word.
    for (int i = 0; i < patternsSize; i++)
    {
        if (strStr(word,patterns[i]) != -1)
        {
            count++;
        }   
    }
   return count; 
}



int main()
{
    char* pattern[] = {"a","abc","bc","d"};
    int patternSize = sizeof(pattern) / sizeof(char*);
    char word[] = "abc";
    numOfStrings(pattern,patternSize,word);
    return 0;
}