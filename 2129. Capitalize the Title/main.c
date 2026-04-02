#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*You are given a string title consisting of one or more words separated by a single space,
where each word consists of English letters. Capitalize the string by changing the capitalization
of each word such that:
-If the length of the word is 1 or 2 letters, change all letters to lowercase.
-Otherwise, change the first letter to uppercase and the remaining letters to lowercase.
-Return the capitalized title*/

/*
 * Input: title = "First leTTeR of EACH Word"
 * Output: "First Letter of Each Word"
 */

char *capitalizeTitle(char *title)
{
    int len = strlen(title);
    char *RetStr = (char *)malloc(len + 1);
    char TempWord[100] = {"\0"};
    int j = 0; // for temp word
    int c = 0; // for return string
    for (int i = 0; title[i]; i++)
    {
        if (title[i] != ' ')
        {
            TempWord[j] = title[i];
            j++;
        }
        else
        {
            /* word ended , start doing actions*/
            // If the length of the word is 1 or 2 letters, change all letters to lowercase
            if (j == 1 || j == 2)
            {
                for (int i = 0; i < j; i++)
                {
                    if (TempWord[i] >= 'A' && TempWord[i] <= 'Z')
                    {
                        RetStr[c] = (TempWord[i] - 'A') + 'a';
                    }
                    else
                    {
                        RetStr[c] = TempWord[i];
                    }
                    c++;
                }
            }
            else
            {
                int flag = 0;
                for (int i = 0; i < j; i++)
                {
                    if (flag == 0)
                    {
                        // Check first char in the string
                        if (TempWord[0] >= 'a' && TempWord[0] <= 'z')
                        {
                            RetStr[c++] = (TempWord[i] - 'a') + 'A';
                        }
                        else
                        {
                            RetStr[c++] = TempWord[i];
                        }
                        flag = 1;
                    }
                    else
                    {
                        if (TempWord[i] >= 'A' && TempWord[i] <= 'Z')
                        {
                            RetStr[c++] = (TempWord[i] - 'A') + 'a';
                        }
                        else
                        {
                            RetStr[c++] = TempWord[i];
                        }
                    }
                }
            }
            RetStr[c++] = ' ';
            j = 0; // Reset the temp word iterator
        }
    }
    /* word ended , start doing actions*/
    // If the length of the word is 1 or 2 letters, change all letters to lowercase
    if (j == 1 || j == 2)
    {
        for (int i = 0; i < j; i++)
        {
            if (TempWord[i] >= 'A' && TempWord[i] <= 'Z')
            {
                RetStr[c] = (TempWord[i] - 'A') + 'a';
            }
            else
            {
                RetStr[c] = TempWord[i];
            }
            c++;
        }
    }
    else
    {
        int flag = 0;
        for (int i = 0; i < j; i++)
        {
            if (flag == 0)
            {
                // Check first char in the string
                if (TempWord[0] >= 'a' && TempWord[0] <= 'z')
                {
                    RetStr[c++] = (TempWord[i] - 'a') + 'A';
                }
                else
                {
                    RetStr[c++] = TempWord[i];
                }
                flag = 1;
            }
            else
            {
                if (TempWord[i] >= 'A' && TempWord[i] <= 'Z')
                {
                    RetStr[c++] = (TempWord[i] - 'A') + 'a';
                }
                else
                {
                    RetStr[c++] = TempWord[i];
                }
            }
        }
    }
    RetStr[c] = '\0';
    return RetStr;
}

int main()
{
    char *ret = malloc(100);
    ret = capitalizeTitle("First leTTeR of EACH Word");
    printf("%s", ret);
    return 0;
}