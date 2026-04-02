#include <iostream>
#include <string>
using namespace std;

/*  Input: date = "20th Oct 2052"
    Output: "2052-10-20"*/

string MonLUT[] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};

string MonLUF(string Month)
{
    int i = 1;
    string ret;
    for (auto s : MonLUT)
    {
        if (s == Month)
            break;
        i++;
    }
    if(i < 10)
    {
        ret = '0' + to_string(i);
    }
    else
    {
        ret = to_string(i);
    }
    return ret;
}

string reformatDate(string date)
{
    string Day = "00";
    string Month;
    string Year;
    string RetDate;
    int Flag = 0;
    int i = 0;
    for (auto ch : date)
    {
        if (ch == ' ')
        {
            Flag++;
            continue;
        }
        /*Get Day*/
        if (Flag == 0)
        {
            if (ch >= '0' && ch <= '9')
                Day[i++] = ch;
        }
        else if (Flag == 1)
        {
            Month = Month + ch;
        }
        else if (Flag == 2)
        {
            Year = Year + ch;
        }
    }
    if (i == 1)
    {
        Day[1] = Day[0];
        Day[0] = '0';
    }
    RetDate = Year + "-" + MonLUF(Month) + "-" + Day;
    return RetDate;
}

int main()
{
    string Ret = reformatDate("6th Jun 1933");
    cout << Ret << endl;
    return 0;
}