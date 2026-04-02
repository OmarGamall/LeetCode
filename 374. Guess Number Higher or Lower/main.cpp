#include <vector>
#include <iostream>
#include <string>
using namespace std;

#define pick  5
/* -1: Your guess is higher than the number I picked (i.e. num > pick).
    1: Your guess is lower than the number I picked (i.e. num < pick).
    0: your guess is equal to the number I picked (i.e. num == pick).*/
int guess(int n)
{
    if(n == pick)
        return 0;
    else if(n > pick)
        return -1;
    else
        return 1;
}

int guessNumber(int n)
{
    int First = 1;
    int Last = n;
    int Mid;
    while (First <= Last)
    {
        Mid = ((long long)Last + First) / 2;
        if (guess(Mid) == 0)
        {
            return Mid;
        }
        else if (guess(Mid) == -1)
        {
            Last = Mid - 1;
        }
        else if (guess(Mid) == 1)
        {
            First = Mid + 1;
        }
    }
    return -1;
}