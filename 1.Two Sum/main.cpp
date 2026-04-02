#include <unordered_map>
#include <vector>
#include <iostream>
using namespace std;

vector<int> twoSum(vector<int> &nums, int target)
{
    vector<int> Ret(2, -1);
    unordered_map<int, int> map; // Key: numsValue, Value: index
    auto it = map.begin();
    for (int i = 0; i < nums.size(); i++)
    {
        map[nums[i]] = i;
    }
    for (int i = 0; i < nums.size(); i++)
    {
        it = map.find(target - nums[i]);
        if (it != map.end() && it->second != i)
        {
            // element found
            Ret[0] = i;
            Ret[1] = it->second;
            return Ret;
        }
    }
    return Ret;
}

int main()
{

    return 0;
}