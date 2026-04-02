#include <vector>
#include <string>
#include <unordered_set>
#include <iostream>
using namespace std;


vector<vector<int>> findDifference(vector<int> &nums1, vector<int> &nums2)
{
    unordered_set<int> set1(nums1.begin(), nums1.end());
    unordered_set<int> set2(nums2.begin(), nums2.end());
    vector<vector<int>> vec(2);
    for (auto n : set1)
    {
        if (set2.find(n) == set2.end())
            vec[0].push_back(n);
    }
    for (auto n : set2)
    {
        if (set1.find(n) == set1.end())
            vec[1].push_back(n);
    }
    return vec;
}
int main()
{
    return 0;
}