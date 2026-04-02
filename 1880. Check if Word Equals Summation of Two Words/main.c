#include <stdio.h>
#include <stdbool.h>
/* The letter value of a letter is its position in the alphabet 
 * starting from 0 (i.e. 'a' -> 0, 'b' -> 1, 'c' -> 2, etc.).*/
bool isSumEqual(char * firstWord, char * secondWord, char * targetWord)
{
    /*Get first word summation*/
    int firstWordSum = 0;
    for (int i = 0; firstWord[i]; i++)
    {
        firstWordSum = firstWordSum * 10 + firstWord[i] - 'a';
    }
    /*Get second word summation*/
    int secondWordSum = 0;
    for (int i = 0; secondWord[i]; i++)
    {
        secondWordSum = secondWordSum * 10 + secondWord[i] - 'a';
    }
    /*Get target word summation*/
    int targetWordSum = 0;
    for (int i = 0; targetWord[i]; i++)
    {
        targetWordSum = targetWordSum * 10 + targetWord[i] - 'a';
    }
    //printf("%d  %d  %d",firstWordSum,secondWordSum,targetWordSum);
    if(firstWordSum + secondWordSum == targetWordSum)
    {
        return true;
    }
    return false;
}


int main()
{
    isSumEqual("acb","cba","cdb");
}