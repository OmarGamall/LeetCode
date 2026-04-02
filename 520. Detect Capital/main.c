#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
/*We define the usage of capitals in a word to be right when one of the following cases holds:
    All letters in this word are capitals, like "USA".
    All letters in this word are not capitals, like "leetcode".
    Only the first letter in this word is capital, like "Google".
    Given a string word, return true if the usage of capitals in it is right.
 */

bool detectCapitalUse(char *word)
{
    int len = strlen(word);
    int CapitalFlag    = 0;
    int SmallFlag      = 0;
    int CapitalCounter = 0;
    int SmallCounter   = 0;
    int flag = 0;
    for (int i = 0; word[i]; i++)
    {  
        if (flag == 0)
        {
            if (word[0] >= 'A' && word[0] <= 'Z')
            {
                CapitalFlag = 1;
                CapitalCounter++;
            }
            else
            {
                SmallFlag = 1;
                SmallCounter++;
            }
            flag = 1;
        }
        else
        {
            if (word[i] >= 'A' && word[i] <= 'Z')
            {
                CapitalCounter++;
            }
            else
            {
                SmallCounter++;
            }
        }
           
    }
    if (CapitalFlag == 1)
    {
        if ((CapitalCounter == len) || (SmallCounter == len - 1))
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    else
    {
        if (CapitalCounter == 0)
        {
            return true;
        }
        else
        {
            return false;
        } 
    }
}