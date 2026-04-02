#include <iostream>
#include <string>
#include <stack>
#include <algorithm>
using namespace std;

string makeGood(string s)
{
    stack<char> Local_Stack;
    string RetStr;
    for (auto ch : s)
    {
        if (Local_Stack.empty())
        {
            Local_Stack.push(ch);
        }
        else
        {
            if (Local_Stack.top() - 'a' == ch - 'A' || Local_Stack.top() - 'A' == ch - 'a')
            {
                Local_Stack.pop();
            }
            else
            {
                Local_Stack.push(ch);
            }
        }
    }
    while (!Local_Stack.empty())
    {
        RetStr = RetStr + Local_Stack.top();
        cout << Local_Stack.top();
        Local_Stack.pop();
    }
    std::reverse(RetStr.begin(),RetStr.end());
    cout << "\n" << RetStr << endl;
    return RetStr;
}

int main()
{
    makeGood("leEeetcode");
    return 0;
}