#include <stdio.h>
#include <stdlib.h>

int maximumWealth(int** accounts, int accountsSize, int* accountsColSize)
{
    int WealthCounter = 0;
    int MaxWealth = 0;
    for (int i = 0; i < accountsSize; i++)
    {
        for (int j = 0; j < * accountsColSize; j++)
        {
            WealthCounter = WealthCounter + accounts[i][j];
        }
        if (WealthCounter > MaxWealth)
        {
            MaxWealth = WealthCounter;
        }
        WealthCounter = 0;
    }
    return MaxWealth;
}