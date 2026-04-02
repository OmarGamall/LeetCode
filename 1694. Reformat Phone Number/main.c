#include <string.h>

char * reformatNumber(char * number)
{
    int numberLen = strlen(number);
    char* NewNumber = (char*)malloc(numberLen * sizeof(char));
    int j = 0;
    /*loop to remove all spaces and dashes*/
    for (int i = 0; number[i]; i++)
    {
        if (number[i] == ' ' || number[i] == '-')
        {
            /*dont put it in the new str*/
        }
        else
        {
            NewNumber[j++] = number[i];
        }
    }
    NewNumber[j] = '\0';
    int NewNumLen = strlen(number);
    int Mod = NewNumLen % 3;
    int Div = NewNumLen / 3;
    int i = 0;
    if (Div == 0)
    {
       return NewNumber;
    }
    else
    {
        if (Mod == 0)
        {
            while (NewNumber[i] != '\0')
            {
                if(i % 3 == 0)
                {
                    
                }
            }
            
        }
        
    }
    
}