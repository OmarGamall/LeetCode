char * truncateSentence(char * s, int k)
{
    int i = 0;
    for(i = 0; s[i]; i++)
    {
        if(s[i] == ' ')
        {
            k--;
            if(k == 0)  break;
        }
    }
    s[i] = '\0';
    return s;
}

int main()
{
    char str[] = "Hello how are you Contestant";
    truncateSentence(str,4);
    return 0;
}