int maximumValue(char **strs, int strsSize)
{
    int MaxVal = 0;
    int Val = 0;
    int len = 0;
    bool DigitFlag = 0;
    bool CharFlag = 0;
    int TotalLen = 0;
    for (int i = 0; i < strsSize; i++)
    {
        for (int j = 0; strs[i][j]; j++)
        {
            if (strs[i][j] >= '0' && strs[i][j] <= '9')
            {
                Val = Val * 10 + strs[i][j] - '0';
                DigitFlag = 1;
            }
            else
            {
                len++;
                CharFlag = 1;
            }
            TotalLen++;
        }
        /*if consists only of digits, so its value is its numeric equivalent*/
        if (DigitFlag == 1 && CharFlag == 0)
        {
            if (Val > MaxVal)
            {
                MaxVal = Val;
            }
        }
        /*if consists only of letters, so its value is also its length*/
        else if (DigitFlag == 0 && CharFlag == 1)
        {
            if (len > MaxVal)
            {
                MaxVal = len;
            }
        }
        /*if consists of both letters and digits, so its value is its length*/
        else if (DigitFlag == 1 && CharFlag == 1)
        {
            if (TotalLen > MaxVal)
            {
                MaxVal = TotalLen;
            }
        }
        /*Reset the variable for next iteration*/
        Val = 0;
        len = 0;
        DigitFlag = CharFlag = 0;
        TotalLen = 0;
    }
    return MaxVal;
}