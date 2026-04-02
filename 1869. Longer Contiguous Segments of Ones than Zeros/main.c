#include <stdbool.h>
#include <stdio.h>

bool checkZeroOnes(char *s)
{
    int ZerosCount = 0;
    int MaxZeroCount = 0;
    int MaxOnesCount = 0;
    int OnesCount = 0;
    for (int i = 0; s[i]; i++)
    {
        if (s[i] == '1')
        {
            if (ZerosCount > MaxZeroCount)
            {
                MaxZeroCount = ZerosCount;
            }
            ZerosCount = 0;
            OnesCount++;
        }
        else if (s[i] == '0')
        {
            if (OnesCount > MaxOnesCount)
            {
                MaxOnesCount = OnesCount;
            }
            OnesCount = 0;
            ZerosCount++;
        }
    }
    if (ZerosCount > MaxZeroCount)
    {
        MaxZeroCount = ZerosCount;
        ZerosCount = 0;
    }
    if (OnesCount > MaxOnesCount)
    {
        MaxOnesCount = OnesCount;
        OnesCount = 0;
    }
    printf("zeros: %d  ones: %d", MaxZeroCount, MaxOnesCount);
    if (MaxOnesCount > MaxZeroCount)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    checkZeroOnes("110100010000");
}