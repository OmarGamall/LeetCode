#include <stdlib.h>
#include <string.h>
#include <stdlib.h>
#include <string.h>
const char lowercase[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k',
                          'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v',
                          'w', 'x', 'y', 'z'};

char *decodeMessage(char *key, char *message)
{
    int Freq_arr[26] = {0};
    char SubstitutionTable[27];
    static char Decoded_Message[2001] = "\0";
    int j = 0; // iterator for the substitution table
    // fill the substitution table
    for (int i = 0; key[i]; i++)
    {
        if (key[i] != ' ')
        {
            Freq_arr[key[i] - 'a']++;
            if (Freq_arr[key[i] - 'a'] == 1)
            {
                SubstitutionTable[j++] = key[i];
            }
        }
    }
    SubstitutionTable[j] = '\0'; // insert Null
    j = 0;
    // Decode the message
    int i = 0;
    int order = 0;
    char ch = 0;
    for (i = 0; message[i]; i++)
    {
        if (message[i] != ' ')
        {
            ch = message[i];
            for (int c = 0; SubstitutionTable[c]; c++)
            {
                if (ch == SubstitutionTable[c])
                {
                    order = c;
                    break;
                }
            }
            Decoded_Message[i] = lowercase[order];
        }
        else
        {
            Decoded_Message[i] = ' ';
        }
    }
    Decoded_Message[i] = '\0';
    return Decoded_Message;
}

int main()
{
    decodeMessage("the quick brown fox jumps over the lazy dog", "vkbs bs t suepuv");
    return 0;
}