#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 
 /* Function to check if a character is present in a given string */
bool Isthere(char* word, char ch)
{
    for(int i = 0; word[i]; i++)
    {
        if(word[i] == ch)
            return true;
    }
    return false;
}

int* findWordsContaining(char** words, int wordsSize, char x, int* returnSize) 
{
    int* IndicesArr = malloc(wordsSize * sizeof(int));
    int j = 0; // iterator for IndicesArr
    for(int i = 0; i < wordsSize; i++)
    {
        if(Isthere(words[i],x))
        {
            IndicesArr[j++] = i;
        }
    }  
    *returnSize = j;
    return IndicesArr;
}