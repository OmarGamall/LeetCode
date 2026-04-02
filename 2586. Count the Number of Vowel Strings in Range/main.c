#include <string.h>
int IsVowel(char ch)
{
    // Check if the character is a vowel
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
    {
        return 1;
    }
    return 0;
}
int IsStringVowel(char *str)
{
    int len = strlen(str);
    if(IsVowel(str[0]) && IsVowel(str[len - 1]))
    {
        return 1;
    }
    return 0;
}

int vowelStrings(char **words, int wordsSize, int left, int right)
{
    int count = 0;
    int i = 0;
    for(i = left; i <= right; i++)
    {
        if (IsStringVowel(words[i]) == 1)
        {
            count++;
        }
    }
    return count;
}

int main()
{
    char* words[] = {"are","amy","u"}; 
    int left = 0, right = 2;
    vowelStrings(words,3,left,right);
    return 0;
}