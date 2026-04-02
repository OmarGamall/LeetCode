#include <vector>
#include <iostream>
#include <unordered_map>

using namespace std;
int repeatedNTimes(vector<int>& nums) 
    {
        unordered_map<int,int> map;
        for(auto n: nums)
        {
            map[n]++;
            if(map[n] > 1)
                return n;
        }    
        return -1;
    }

int main()
{

    return 0;
}