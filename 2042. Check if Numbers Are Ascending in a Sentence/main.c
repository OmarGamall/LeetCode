#include <stdbool.h>
#include <stdio.h>
#include <string.h>
bool areNumbersAscending(char * s)
{
    int len = strlen(s);
    int NumsArr[100] = {0};
    int NumsArrCounter = 0;
    for (int i = 0; i < len - 1; i++)
    {
        if (s[i] >= '0' && s[i] <= '9')
        {
            while (s[i] >= '0' && s[i] <= '9' && s[i])
            {
                NumsArr[NumsArrCounter] = NumsArr[NumsArrCounter]  * 10 + (s[i] - '0');
                i++;
            }
            NumsArrCounter++;
        } 
    }
   /*Check if Numbers are Ascending*/
   for (int i = 0; i < NumsArrCounter - 1; i++)
   {
        if (NumsArr[i] >= NumsArr[i + 1])
        {
            return false;
        }
   }
    return true;
}

int main()
{
    bool ret = areNumbersAscending("hello world 5 x 5");
    printf("%d",ret);
    return 0;
}