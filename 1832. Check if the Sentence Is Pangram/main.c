#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

bool checkIfPangram(char * sentence)
{
    int Ascii_FreqArray[26] = {0};
    // Fill the Frequency array
    for (int i = 0; sentence[i]; i++)
    {
        Ascii_FreqArray[sentence[i] - 'a']++;
    }
    // Check if pangram
    for (int i = 0; i < 26; i++)
    {
        if (Ascii_FreqArray[i] == 0)
        {
            return false;
        }
    }
    return true;
}