#include <stdbool.h>

bool checkRecord(char* s) 
{
    int Acounter = 0;
    int Lcounter = 0;
    bool ret = true;
    for(int i = 0; s[i]; i++)
    {
        if(s[i] == 'L')
        {
            Lcounter++;
        }
        else
        {
            if(s[i] == 'A')
                Acounter++;
            if(Lcounter >= 3 || Acounter >= 2)
            {
                ret = false;
            }
            Lcounter = 0;
        }
    }   
    /*check if L is at the last of string*/
    if(Lcounter >= 3)
        ret = false; 
    return ret;
}