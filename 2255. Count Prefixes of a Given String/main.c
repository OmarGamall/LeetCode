/* Function used to search for a substring(needle) in a larger string (haystack)
 * and return the index of the first occurrence of needle in haystack and
 * -1 if needle is not part of haystack
 */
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

int countPrefixes(char ** words, int wordsSize, char * s)
{
    int counter = 0;
    for(int i = 0; i < wordsSize; i++)
    {
        if(strStr(s,words[i]) == 0)
        {
            counter++;
        }
    }
    return counter;
}