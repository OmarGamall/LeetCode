#include <vector>
#include <string>
#include <unordered_map>
#include <set>
#include <iostream>
using namespace std;

/*
 * Time complexity: O(N)
 * Space complexity:O(M+K)
 */
vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) 
{
    vector<int> Ret;
    set<int> set1(nums1.begin(),nums1.end());
    set<int> set2(nums2.begin(),nums2.end());
    set<int> set3(nums3.begin(),nums3.end());
    unordered_map<int,int> map;
    for(auto n: set1)
        map[n]++;
    for(auto n: set2)
        map[n]++;
    for(auto n: set3)
        map[n]++;
    for(auto p: map)
    {
        if(p.second >= 2)
            Ret.push_back(p.first);
    }
    return Ret;
}