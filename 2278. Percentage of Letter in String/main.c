int percentageLetter(char * s, char letter)
{
    int Letter_Count = 0;
    int Percentage = 0;
    int i = 0; // i in the equation represnt the string length
    for(i = 0; s[i]; i++)
    {
        if(s[i] == letter)
        {
            Letter_Count++;
        }
    }
   Percentage = (Letter_Count * 100)/i;
   return Percentage;
}