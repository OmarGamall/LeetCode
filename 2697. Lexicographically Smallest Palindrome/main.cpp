#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

string makeSmallestPalindrome(string s)
{
    int len = s.length();
    for (int i = 0, j = len - 1; i <= j; i++, j--)
    {
        if(s[i] <= s[j])
           s[j] = s[i];
        else 
            s[i] = s[j];
    }
    return s;
}

int main()
{
    string ret = makeSmallestPalindrome("abcd");
    for (auto s : ret)
    {
        cout << s;
    }
    return 0;
}