
char Shift(char character, int digits)
{
    if (character + digits <= 'z')
    {
        character = character + digits;
    }
    return character;
}

/* Input: s = "a1c1e1"
 * For every odd index i, you want to replace the digit s[i] with shift(s[i-1], s[i]).
 */
char *replaceDigits(char *s)
{
    for (int i = 0; s[i]; i++)
    {
        if (i % 2 != 0)
        {
            s[i] = Shift(s[i - 1], s[i] - '0');
        }
    }
    return s;
}