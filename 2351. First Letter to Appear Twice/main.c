#include <stdio.h>

char repeatedCharacter(char * s)
{
    int MinIndex = 100000;
    for (int i = 0; s[i] ; i++)
    {
        for (int j = i + 1; s[j]; j++)
        {
            if (s[i] == s[j])
            {
                if (j < MinIndex)
                {
                    MinIndex = j;
                }
                
            }
        }
    }
    return s[MinIndex];
}