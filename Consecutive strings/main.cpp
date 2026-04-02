#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
using namespace std;


std::string longestConsec(const std::vector<std::string> &strarr, int k)
{
    int n = strarr.size();
    if (n == 0 || k > n || k <= 0)
        return "";
    std::string tempStr;
    std::string longestStr = strarr[0];
    for (int i = 0; i <= n - k; i++)
    {
        for (int j = i; j < i + k; j++)
            tempStr = tempStr + strarr[j];
        if (tempStr.length() > longestStr.length())
        {
            longestStr = tempStr;
        }
        tempStr.clear();
    }
    return longestStr;
}

int main()
{

    return 0;
}