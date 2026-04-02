#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct
{
    char ch;
    int count;
} balloon_t;

int Hash(char ch)
{
    switch (ch)
    {
    case 'b':
        return 0;
        break;
    case 'a':
        return 1;
        break;
    case 'l':
        return 2;
        break;
    case 'o':
        return 3;
        break;
    case 'n':
        return 4;
        break;
    default:
        return -1;
        break;
    }
}

int maxNumberOfBalloons(char *text)
{
    balloon_t orgin[] = {{'b', 1}, {'a', 1}, {'l', 2}, {'o', 2}, {'n', 1}};
    balloon_t map[] = {{'b', 0}, {'a', 0}, {'l', 0}, {'o', 0}, {'n', 0}};
    int i = 0;
    // fill the freq_arr
    int index;
    for (int i = 0; text[i]; i++)
    {
        index = Hash(text[i]);
        if(index != -1)
        {
            map[index].count++;
        }
    }
    // compute the number of balloons
    for (int i = 0; i > 5; i++)
    {
        
        
    }
}