#include <string.h>
#include <stdio.h>
#include <stdlib.h>
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
// first trial
char **commonChars(char **words, int wordsSize, int *returnSize)
{
    *returnSize = 100;
    char **ret = malloc(100 * sizeof(char *));
    for (int i = 0; i < 100; i++)
    {
        ret[i] = malloc(sizeof(char) * 2);
        ret[i][0] = '\0'; // initialize the string with a null character
    }
    int freq_arr[26] = {0};
    // fill freq_arr
    for (int i = 0; i < wordsSize; i++)
    {
        for (int j = 0; words[i][j]; j++)
        {
            freq_arr[words[i][j] - 'a']++;
        }
    }
    // check comman characters
    int c = 0;
    char temp[2] = {"\0"};
    for (int i = 0; i < 26; i++)
    {
        if (freq_arr[i] >= wordsSize)
        {
            if (freq_arr[i] >= wordsSize * 2)
            {
                temp[0] = i + 'a';
                strcpy(ret[c++], temp);
                strcpy(ret[c++], temp);
            }
            else
            {
                temp[0] = i + 'a';
                strcpy(ret[c++], temp);
            }
        }
    }
    return ret;
}
// second trial
char **commonChars(char **words, int wordsSize, int *returnSize)
{
    char **ret = malloc(10000 * sizeof(char *));
    *returnSize = 0;

    // dynamically allocate memory for the frequency array
    int **freq_arr = malloc(wordsSize * sizeof(int *));
    for (int i = 0; i < wordsSize; i++)
    {
        freq_arr[i] = calloc(26, sizeof(int));
    }

    // fill the frequency array
    for (int i = 0; i < wordsSize; i++)
    {
        for (int j = 0; j < strlen(words[i]); j++)
        {
            freq_arr[i][words[i][j] - 'a']++;
        }
    }

    // find the common characters
    for (int i = 0; i < 26; i++)
    {
        int min_count = freq_arr[0][i];
        for (int j = 1; j < wordsSize; j++)
        {
            if (freq_arr[j][i] < min_count)
            {
                min_count = freq_arr[j][i];
            }
        }
        while (min_count-- > 0)
        {
            char *s = malloc(sizeof(char) * 2);
            s[0] = i + 'a';
            s[1] = '\0';
            ret[*returnSize] = s;
            (*returnSize)++;
        }
    }

    // free memory allocated for the frequency array
    for (int i = 0; i < wordsSize; i++)
    {
        free(freq_arr[i]);
    }
    free(freq_arr);

    return ret;
}

int main()
{
    int x = 0;
    char *words[] = {"bella", "label", "roller"};
    commonChars(words, 3, &x);
}