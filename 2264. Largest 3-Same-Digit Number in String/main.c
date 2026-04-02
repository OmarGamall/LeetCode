#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char *largestGoodInteger(char *num)
{
    int len = strlen(num);
    int Num = -1, MaxNum = -1, Ptr = 0;
    int i = 0;
    for (i = 0; i < len - 2; i++)
    {
        if ((num[i] == num[i + 1]) && (num[i] == num[i + 2]))
        {
            Num = (num[i] - '0');
        }
        else
        {
            if (Num > MaxNum)
            {
                MaxNum = Num;
                Ptr = i;
            }
        }
    }
    /*check if largest number at the last*/
    if (Num > MaxNum)
    {
        MaxNum = Num;
        Ptr = i;
    }
   // printf("%d %d\n", MaxNum, Num);
    char *Ret = (char *)calloc(4, sizeof(char));
    if (MaxNum != -1)
    {
        Ret[0] = Ret[1] = Ret[2] = num[Ptr];
    }
    return Ret;
}

int main()
{
    char *largeNum = largestGoodInteger("222");
    printf("%s", largeNum);
    return 0;
}