#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *reorderSpaces(char *text)
{
    int SpaceCount = 0;
    int WordsCount = 0;
    int IsInWord = 0;
    int len = strlen(text);
    char *NewStr = (char *)malloc(len * 10);
    /*loop to count number of words and spaces*/
    for (int i = 0; text[i]; i++)
    {
        if (text[i] == ' ')
        {
            SpaceCount++;
            if (IsInWord == 1)
            {
                WordsCount++;
                IsInWord = 0;
            }
        }
        else
        {
            IsInWord = 1;
        }
    }
    // If the last character is part of a word, increment the word count
    if (IsInWord == 1)
    {
        WordsCount++;
    }
    printf("Word Count = %d  Space Count = %d\n", WordsCount, SpaceCount);
    IsInWord = 0; // Reset the Word flag
    int j = 0;
    int Words = 0; // to hold words count
    int spaces_to_add;
    int RemindedSpaces;
    if (WordsCount < 2)
    {
        spaces_to_add = 0;
        RemindedSpaces = SpaceCount;
    }
    else
    {
        spaces_to_add = (SpaceCount) / (WordsCount - 1);
        RemindedSpaces = (SpaceCount) % (WordsCount - 1);
    }
    printf("SpaceToAdd = %d  Reminded = %d\n", spaces_to_add, RemindedSpaces);
    for (int i = 0; text[i]; i++)
    {
        if (text[i] != ' ')
        {
            IsInWord = 1;
            NewStr[j++] = text[i];
        }
        else
        {
            if (IsInWord == 1)
            {
                Words++;
                IsInWord = 0;
                if (Words < WordsCount)
                    for (int c = 0; c < spaces_to_add; c++)
                        NewStr[j++] = ' ';
            }
        }
    }
    while (RemindedSpaces != 0)
    {
        RemindedSpaces--;
        NewStr[j++] = ' ';
    }
    NewStr[j++] = '\0';
    return NewStr;
}

int main()
{
    char *ret = reorderSpaces("  this   is  a sentence ");
    printf("'");
    printf("%s", ret);
    printf("'");
}