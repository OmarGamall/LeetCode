#include <vector>
#include <iostream>
#include <unordered_map>
using namespace std;
bool is_sorted(const string &s)
{
    for (int i = 0, j = 1; j < s.length(); i++, j++)
    {
        if (s[i] > s[j])
            return 0;
    }
    return 1;
}
int minDeletionSize(vector<string> &strs)
{
    string temp;
    int c = 0;
    int len = strs[0].length();
    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < strs.size(); j++)
        {
            temp.push_back(strs[j][i]);
        }
        cout << temp << endl;
        if (!is_sorted(temp))
            c++;
        temp.clear();
    }
    return c;
}

int main()
{

    return 0;
}