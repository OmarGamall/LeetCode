#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
int string_length(char *str)
{
    int i = 0;
    while (str[i] != 0)
    {
        i++;
    }
    return i;
}

bool isMirrorStr(char *str)
{
    int len = string_length(str) - 1;
    for (int i = 0; len > i; i++, len--)
    {
        if (str[i] != str[len])
        {
            return false;
        }
    }
    return true;
}

int HashFunction(char *pattern, int* HashTable)
{
    int i = 0, j = 0;
    for (i = 0; pattern[i]; i++)
    {
        if (pattern[i] == ' ')
        {
            j++;
            continue;
        }
        HashTable[j] = HashTable[j] + pattern[i];
    }
    return j; // Hash table size
}

bool IsMirrorHash(int* HashTable, int size)
{
    int first = 0;
    int last = size;
    for (; last > first; first++, last--)
    {
        printf("%d  %d\n",HashTable[first],HashTable[last]);
        if (HashTable[first] != HashTable[last])
        {
            return false;
        }
    }
    return true;
}


bool wordPattern(char *pattern, char *s)
{
    int *HashTable = (int *)calloc(sizeof(int) , 100);
    int HashTableSize = HashFunction(pattern,HashTable);
    
    bool checkPattern = IsMirrorHash(HashTable,HashTableSize);
    bool checkStr = isMirrorStr(s);
    printf("%d  %d",checkPattern,checkStr);
    if ((checkPattern == true) && (checkStr == true))
        return true;
    else
        return false;
}

int main()
{
    char pattern[] = "ccc aaa aaa ccc";
    char str[] = "abba";
    bool ret = wordPattern(pattern,str);
    printf("\n%d",ret);
    return 0;
}