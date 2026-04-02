#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
int string_length(char *str)
{
    int i = 0;
    while (str[i])
    {
        i++;
    }
    return i;
}

int isMirror(char *str)
{
    int len = string_length(str) - 1;
    for (int i = 0; len > i; i++, len--)
    {
        if (str[i] != str[len])
        {
            return 0;
        }
    }
    return 1;
}

/*A phrase is a palindrome if, after converting all uppercase letters into lowercase letters
and removing all non-alphanumeric characters, it reads the same forward and backward.
Alphanumeric characters include letters and numbers.*/

/* Space Complixity: O(n)
 * Time Complixity : O(n)
 */
#if 0
bool isPalindrome(char *s)
{
    char *newStr = (char *)malloc(strlen(s) + 1);
    int newStrIterator = 0;
    /*loop to convert uppercase to lowercase and remove non characters*/
    for (int i = 0; s[i]; i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            s[i] = (s[i] - 'A') + 'a';
            newStr[newStrIterator++] = s[i];
        }
        else if (s[i] >= 'a' && s[i] <= 'z')
        {
            newStr[newStrIterator++] = s[i];
        }
        else if (s[i] >= '0' && s[i] <= '9')
        {
            newStr[newStrIterator++] = s[i];
        }
        else
        {
            // its a non-alphanumeric character
        }
    }
    newStr[newStrIterator] = '\0';
    bool Ret = isMirror(newStr);
    free(newStr);
    return Ret;
}
#endif

bool isLetterCharOrDigit(char ch)
{
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9'))
    {
        return true;
    }
    else
    {
        return false;
    }
}

/* Space Complixity: O(1)
 * Time Complixity : O(n)
 * Using Two pointers technique
 */

bool isPalindrome(char *s)
{
    int StrLen = strlen(s);
    if (StrLen == 0)
    {
        return true;
    }
    int FirstPtr = 0;
    int LastPtr = StrLen - 1;
    while (FirstPtr <= LastPtr)
    {
        if (isLetterCharOrDigit(s[FirstPtr]) == 0)
        {
            // its a non-alphanumeric character, the skip it
            FirstPtr++;
        }
        if (isLetterCharOrDigit(s[LastPtr]) == 0)
        {
            // its a non-alphanumeric character, the skip it
            LastPtr--;
        }
        if (isLetterCharOrDigit(s[FirstPtr]) == 1 && isLetterCharOrDigit(s[LastPtr]) == 1)
        {
            if (s[FirstPtr] >= 'A' && s[FirstPtr] <= 'Z')
            {
                s[FirstPtr] = s[FirstPtr] - 'A' + 'a';
            }
            if (s[LastPtr] >= 'A' && s[LastPtr] <= 'Z')
            {
                s[LastPtr] = s[LastPtr] - 'A' + 'a';
            }
            if (s[FirstPtr] != s[LastPtr])
            {
                return false;
            }
            else
            {
                FirstPtr++;
                LastPtr--;
            }
        }
    }
    return true;
}

int main()
{
    char str[] = "A man, a plan, a canal: Panama";
    isPalindrome(str);
}