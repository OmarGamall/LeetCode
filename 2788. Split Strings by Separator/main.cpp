#include <vector>
#include <string>
#include <iostream>
using namespace std;

vector<string> splitWordsBySeparator(vector<string> &words, char separator)
{
    vector<string> vec;
    string temp;
    for (auto s : words)
    {
        for (auto ch : s)
        {
            if (ch != separator)
            {
                temp.push_back(ch);
            }
            else
            {
                // excluding empty strings
                if (!temp.empty())
                {
                    vec.push_back(temp);
                    temp.clear();
                }
            }
        }
        // excluding empty strings
        if (!temp.empty())
        {
            vec.push_back(temp);
            temp.clear();
        }
    }
    return vec;
}

int main()
{
    vector<string> words = {"one.two.three","four.five","six"};
    char separator = '.';
    auto ret = splitWordsBySeparator(words,separator);
    for(auto s: ret)
    {
        cout << s << endl;
    }
    return 0;
}