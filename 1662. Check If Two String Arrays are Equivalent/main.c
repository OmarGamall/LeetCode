#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<string.h>

int GetCheckSum(char* str)
{
    int CheckSum = 0;
    for (int i = 0; str[i]; i++)
    {
        CheckSum = CheckSum + str[i];
    }
    return CheckSum;
}




bool arrayStringsAreEqual(char ** word1, int word1Size, char ** word2, int word2Size)
{
    char str1[2000] = {"\0"};
    char str2[2000] = {"\0"};
    int c = 0;
    // Get the first array of strings 
    for (int i = 0; i < word1Size; i++)
    {
        for (int j = 0; word1[i][j]; j++)
        {
            str1[c] = word1[i][j];
            c++;
        }
    }
    c = 0;
    // Get the Second array of strings 
    for (int i = 0; i < word2Size; i++)
    {
        for (int j = 0; word2[i][j]; j++)
        {
            str2[c] = word2[i][j];
            c++;
        }
    }
    
    if (strcmp(str1,str2) == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
    
}


int main(void)
{
    char* word1[] = {"ab", "c"};
    char* word2[] = {"a", "bc"};
    arrayStringsAreEqual(word1,2,word2,2);
    return 0;
}