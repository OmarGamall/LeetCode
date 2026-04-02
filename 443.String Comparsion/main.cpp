#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int compress(vector<char> &chars)
{
    int size = chars.size();
    if (size <= 1)
        return 1;
    string ComStr = "";
    int c = 1;
    for (int p1 = 0, p2 = 1; p2 < size; p1++, p2++)
    {
        if (chars[p1] == chars[p2])
        {
            c++;
        }
        else
        {
            ComStr.push_back(chars[p1]);
            if (c > 1)
                ComStr = ComStr + std::to_string(c);
            c = 1;
        }
    }
    ComStr.push_back(chars[size - 1]);
    if (c > 1)
        ComStr = ComStr + std::to_string(c);
    int i = 0;
    for (auto ch : ComStr)
    {
        chars[i++] = ch;
        cout << ch;
    }
    return ComStr.size();
}

int main()
{
    vector<char> vec = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    compress(vec);
    return 0;
}