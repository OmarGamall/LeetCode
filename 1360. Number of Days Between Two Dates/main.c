#include <stdio.h>
#include <math.h>

/*YYYY-MM-DD*/

const static int monthDays[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int countLeapYear(int year, int month)
{
    // If the current year not reach to Feb., then we do not need to consider it
    // for the count of leap years.
    if (month <= 2)
    {
        year--;
    }

    // A leap year is a multiple of 4, multiple of 400 BUT not a multiple of 100.
    return year / 4 - year / 100 + year / 400;
}

void GetDateData(char dateStr[], int dateArr[])
{
    int SeparatorCounter = 0;
    /*loop to get date data*/
    for (int i = 0; dateStr[i]; i++)
    {
        if (dateStr[i] == '-')
        {
            SeparatorCounter++;
        }
        else
        {
            if (SeparatorCounter == 0)
            {
                /* its a year*/
                dateArr[0] = (dateArr[0] * 10) + dateStr[i] - '0';
            }
            else if (SeparatorCounter == 1)
            {
                /* its a month*/
                dateArr[1] = (dateArr[1] * 10) + dateStr[i] - '0';
            }
            else if (SeparatorCounter == 2)
            {
                /* its a day */
                dateArr[2] = (dateArr[2] * 10) + dateStr[i] - '0';
            }
        }
    }
}

int daysBetweenDates(char *date1, char *date2)
{
    int date1Arr[3] = {0, 0, 0};
    int date2Arr[3] = {0, 0, 0};
    GetDateData(date1, date1Arr);
    GetDateData(date2, date2Arr);
    
    int Date1Days = date1Arr[0] * 365 + date1Arr[2];
    // Add number of days for the given month
    for (int i = 0; i < date1Arr[1] - 1; i++)
    {
        Date1Days = Date1Days + monthDays[i];
    }
    // Since each leap year has 366 days,
    // Add an extra day for every leap year we meet.
    Date1Days = Date1Days + countLeapYear(date1Arr[0], date1Arr[1]);

    int Date2Days = date2Arr[0] * 365 + date2Arr[2];
    // Add number of days for the given month
    for (int i = 0; i < date2Arr[1] - 1; i++)
    {
        Date2Days = Date2Days + monthDays[i];
    }
    // Since each leap year has 366 days,
    // Add an extra day for every leap year we meet.
    Date2Days = Date2Days + countLeapYear(date2Arr[0], date2Arr[1]);

    int DaysInBetween = abs(Date1Days - Date2Days);
    return DaysInBetween;
}

int main()
{
    int ret = daysBetweenDates("2020-01-15", "2019-12-31");
    printf("%d", ret);
    return 0;
}