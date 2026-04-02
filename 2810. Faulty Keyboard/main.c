/*Function used to reverse a string from start to end*/
void string_reverse(char *str, char start, char end)
{
    char temp;
    while (end > start)
    {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        end--;
        start++;
    }
}

char * finalString(char * s)
{
    char* NewStr = (char*)malloc(strlen(s) + 1);
    int j = 0;
    for (int i = 0; s[i]; i++)
    {
        if (s[i] == 'i')
        {
            string_reverse(NewStr,0,j - 1);
        }
        else
        {
            NewStr[j++] = s[i];
        }
    }
    NewStr[j] = '\0';
    return NewStr;
}

int main()
{
    
    return 0;
}