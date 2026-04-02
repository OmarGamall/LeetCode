#include <stdio.h>
#include <assert.h>
#include <string.h>
int lengthOfLastWord(char *s)
{
    int len = strlen(s) - 1;
    int count = 0;
    for (int i = len; i >= 0; i--)
    {
        if (s[i] != ' ')
        {
            count++;
        }
        else if (s[i] == ' ' && count != 0)
        {
            // last word ended
            break;
        }
    }
    return count;
}



void test_lengthOfLastWord()
{
    assert(lengthOfLastWord("Hello World") == 5);
    assert(lengthOfLastWord("   fly me   to   the moon  ") == 4);
    assert(lengthOfLastWord("luffy is still joyboy") == 6);
}

int main()
{
    test_lengthOfLastWord();
    printf("All test cases passed!!!");
    return 0;
}