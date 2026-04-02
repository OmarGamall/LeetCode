#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
using namespace std;

vector<int> shortestToChar(string s, char c)
{
    vector<int> target_positions;
    vector<int> ret;
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == c)
            target_positions.push_back(i);
    }
    int shortestPath = INT_MAX;
    for(int i = 0; i < s.size(); i++)
    {
        for (auto pos: target_positions)
        {
            shortestPath = min(shortestPath,abs(i - pos));
        }
        ret.push_back(shortestPath);
        shortestPath = INT_MAX;
    }
    return ret;
}
int main()
{

    return 0;
}