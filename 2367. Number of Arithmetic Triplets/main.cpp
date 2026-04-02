#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <set>
using namespace std;

int arithmeticTriplets(vector<int> &nums, int diff)
{
    unordered_map<int,bool> map;
    int TriplesConter = 0;
    for(const auto& n: nums)
        map[n] = true;
    for(const auto& n: nums)
    {
        if(map.find(n - diff) != map.end() && map.find(n + diff) != map.end())
            TriplesConter++;
    }
    return TriplesConter;
}

int main()
{

    return 0;
}