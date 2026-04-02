#include <stdbool.h>

int canBeTypedWords(char * text, char * brokenLetters)
{
    bool BrokenLettersTable[26] = {0};
    // fill broken letters table
    for(char i = 0; brokenLetters[i]; i++)
    {
        BrokenLettersTable[brokenLetters[i] - 'a'] = 1;
    }
    int CanTypeWordsCounter = 0;
    bool BrokenWordFlag = 0;
    int len = strlen(text);
    for(int i = 0; i < len; i++)
    {
        while(text[i] != 0 && text[i] != ' ')
        {
            if(BrokenLettersTable[text[i] - 'a'] == 1)
            {
                BrokenWordFlag = 1;
            }
            i++;
        }
        if(BrokenWordFlag == 0)
        {
            CanTypeWordsCounter++;
        }
        BrokenWordFlag = 0; // reset the flag
    }
    return CanTypeWordsCounter;
}