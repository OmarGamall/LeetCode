#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <set>
using namespace std;

string kthDistinct(vector<string> &arr, int k)
{
    unordered_map <string,int> map;
    for(const auto& s: arr)
        map[s]++;
    for(const auto& s: arr)
    {
        if(map[s] == 1)
        {
            k--;
            if(k == 0)
                return s;
        }
    }
    return "";
}

int main()
{
    vector<string> v = {"d","b","c","b","c","a"};
    int k = 2;
    auto res = kthDistinct(v,k);
    cout <<"main Result: " << res << endl;
    return 0;
}