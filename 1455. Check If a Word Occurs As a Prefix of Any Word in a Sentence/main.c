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


int isPrefixOfWord(char * sentence, char * searchWord)
{
    int len = strlen(sentence);
    int wordIndex = -1;
    int wordsCounter = 0;
    char tempStr[100];
    int tempStrIterator = 0;
    for(int i = 0; i < len; i++)
    {
        while(i < len && sentence[i] != ' ')
        {
            tempStr[tempStrIterator] = sentence[i];
            i++;
            tempStrIterator++;
        }
        tempStr[tempStrIterator] = '\0';
        tempStrIterator = 0;
        wordsCounter++;
        if(strStr(tempStr,searchWord) == 0)
        {   
            if(wordIndex == -1 || wordsCounter < wordIndex)
                wordIndex = wordsCounter;
        }
    }
    printf("%d ",wordsCounter);
    return wordIndex;
}