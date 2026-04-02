#include <vector>
#include <string>
#include <unordered_map>
#include <set>
#include <iostream>
#include <algorithm>
using namespace std;
static bool comp(const pair<int, int> &a, const pair<int, int> &b)
{
    if (a.second < b.second)
        return 1;
    else if (a.second == b.second)
    {
        if (a.first > b.first)
            return 1;
        else
            return 0;
    }
    else
        return 0;
}

vector<int> frequencySort(vector<int> &nums)
{
    vector<int> Ret;
    unordered_map<int, int> map;
    for (auto n : nums)
        map[n]++;
    vector<pair<int, int>> v(map.begin(), map.end());
    sort(v.begin(), v.end(), comp);
    for (auto p : v)
    {
        while (p.second)
        {
            Ret.push_back(p.first);
            p.second--;
        }
    }
    return Ret;
}