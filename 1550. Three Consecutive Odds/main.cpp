#include <vector>
#include <iostream>
#include <string>
using namespace std;

bool threeConsecutiveOdds(vector<int> &arr)
{
    int c = 0;
    bool flag = 0;
    for (auto n : arr)
    {
        if (n % 2 != 0)
        {
            c++;
            flag = 1;
            if (c == 3 && flag == 1)
                return true;
        }
        else
        {
            flag = 0;
            c = 0;
        }
    }
    return false;
}