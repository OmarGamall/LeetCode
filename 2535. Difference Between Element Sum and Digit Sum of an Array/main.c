int GetDigitsSum(int num)
{
    int sum = 0;
    while(num)
    {
        sum = sum + (num % 10);
        num = num / 10;
    }
    return sum;
}

int differenceOfSum(int* num, int numsSize)
{
    int ElementsSum = 0;
    int DigitsSum = 0;
    int AbsDiff = 0;
    for(int i = 0; i < numsSize; i++)
    {
       DigitsSum = DigitsSum + GetDigitsSum(num[i]);
       ElementsSum = ElementsSum + num[i];
    }
    AbsDiff = abs(DigitsSum - ElementsSum);
    return AbsDiff;
}

