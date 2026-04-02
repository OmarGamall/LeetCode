#include <vector>
#include <string>
#include <unordered_map>
#include <set>
#include <iostream>
#include <algorithm>
using namespace std;

int maxFrequencyElements(vector<int> &nums)
{
    unordered_map<int, int> map;
    int maxFreq = 0;
    int ret = 0;
    for (auto n : nums)
    {
        map[n]++;
        if (map[n] > maxFreq)
            maxFreq = map[n];
    }

    for (auto p : map)
    {
        if (p.second == maxFreq)
            ret = ret + p.second;
    }
    return ret;
    
}

int main()
{
    vector<int> v = {1,2,2,3,1,4};
    cout << maxFrequencyElements(v);
    return 0;
}