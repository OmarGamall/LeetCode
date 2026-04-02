#include <stdio.h>
#include <string.h>
int check(char *str, char *allowed)
{
    int i = 0, j = 0, c = 0;
    while (str[i])
    {
        j = 0;
        while (allowed[j])
        {
            if (str[i] == allowed[j])
            {
                c++;
            }
            j++;
        }
        i++;
    }
    //printf("%d",c);
    if (c == strlen(str))
        return 1;
    else
        return 0;
}
int countConsistentStrings(char *allowed, char **words, int wordsSize)
{
    int c = 0;
    for (int i = 0; i < wordsSize; i++)
    {
        if (check(words[i], allowed) == 1)
        {
            c++;
        }
    }
    return c;
}

int main()
{
    char allowed[] = "ab";
    char* words[] = {"ad","bd","aaab","baa","badab"};
    int ret = countConsistentStrings(allowed,words,5);
    //int ret = check("aaab","ab");
    printf("\n%d",ret);
    return 0;
}