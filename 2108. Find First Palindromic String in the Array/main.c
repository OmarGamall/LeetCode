int string_length(char *str)
{
    if(str == NULL)     return 0;
    int i = 0;
    while (str[i] != 0)
    {
        i++;
    }
    return i;
}

/*Returns 1 if the string is mirror otherwise it returns 0*/
int isMirror(char *str)
{
    int len = string_length(str) - 1;
    for (int i = 0; len > i; i++, len--)
    {
        if (str[i] != str[len])
        {
            return 0;
        }
    }
    return 1;
}

/*Function used to copy string1 to string2*/
void string_copy(char *source, char *destenation)
{
    int i = 0;
    for (i = 0; source[i]; i++)
    {
        destenation[i] = source[i];
    }
    destenation[i] = '\0'; // insert null
}

char * firstPalindrome(char ** words, int wordsSize)
{
    static char ReturnString[20] = {"\0"};
    for (int i = 0; i < wordsSize; i++)
    {
        if(isMirror(words[i]) == 1)
        {
            string_copy(words[i],ReturnString);
            return ReturnString;
        }
    }
    ReturnString[0] = '\0';
    return ReturnString;
}