#include <string>
#include <iostream>
using namespace std;

bool IsPalindrome(string s)
{
    int first = 0; 
    int last = s.size() - 1;
    while (last >= first)
    {
        if(s[last] != s[first])
            return false;
        last--;
        first++;
    }
    return true;
}

int removePalindromeSub(string s)
{
    if(IsPalindrome(s))
            return 1;
        else
            return 2;
}


int main()
{

    return 0;
}