#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
using namespace std;
std::vector<std::pair<int, int>> twos_difference(const std::vector<int> &vec)
{
    std::vector<std::pair<int, int>> ret;
    pair<int, int> tempPair;
    set<int> set(vec.begin(), vec.end());
    for (auto n : set)
    {
        auto it = set.find(n + 2);
        if (it != set.end())
        {
            tempPair.first = n;
            tempPair.second = *it;
            ret.push_back(tempPair);
        }
    }
    return ret;
}

int main()
{

    return 0;
}