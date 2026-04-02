#include <stdbool.h>
#define SPACE_FOUND 1
#define SPACE_NOT_FOUND 0

bool isCircularSentence(char *sentence)
{
    for (int i = 0; sentence[i]; i++)
    {
        if (sentence[i] == ' ')
        {
            if (sentence[i - 1] != sentence[i + 1])
            {
                return false;
            }
            else
            {
                // Keep checking
            }
        }
    }
    if (sentence[0] == sentence[strlen(sentence) - 1])
    {
        return true;
    }
    else
    {
        return false;
    }
}