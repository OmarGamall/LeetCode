#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <set>
using namespace std;

int countWords(vector<string> &words1, vector<string> &words2)
{
    unordered_map<string, int> map;
    int counter = 0;
    for (const string &s : words1)
    {
        map[s]++;
    }
    for (const string &s : words2)
    {
        if (map[s] < 2)
            map[s]--;
    }
    for (auto &p : map)
    {
        if (p.second == 0)
            counter++;
    }
    return counter;
}

int main()
{
    return 0;
}