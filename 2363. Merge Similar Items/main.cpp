#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
using namespace std;

vector<vector<int>> mergeSimilarItems(vector<vector<int>> &items1,
                                      vector<vector<int>> &items2)
{
    map<int, int> map; // key-> value , value-> weight
    for (int i = 0; i < items1.size(); i++)
    {
        map[items1[i][0]] = items1[i][1];
    }
    for (int i = 0; i < items2.size(); i++)
    {
        if (map.find(items2[i][0]) == map.end())
            map[items2[i][0]] = items2[i][1];
        else
            map[items2[i][0]] = map[items2[i][0]] + items2[i][1];
    }
    vector<vector<int>> vec;
    vector<int> temp(2);
    for (auto p : map)
    {
        temp[0] = p.first;
        temp[1] = p.second;
        vec.push_back(temp);
        cout << p.first << " " << p.second << endl;
    }
    return vec;
}

int main()
{

    return 0;
}