#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
using namespace std;


int CheckWord(const string &s, unordered_map<char, int> map)
{
    for (const auto &ch : s)
    {
        auto it = map.find(ch);
        if (it != map.end() && it->second != 0)
        {
            it->second--;
        }
        else
        {
            return 0;
        }
    }
    return s.length();
}

int countCharacters(vector<string> &words, string chars)
{
    int charactersCount = 0;
    unordered_map<char, int> map;
    for (char ch : chars)
        map[ch]++;
    for (const string &s : words)
    {
        charactersCount = charactersCount + CheckWord(s, map);
    }
    return charactersCount;
}

int main()
{

    return 0;
}