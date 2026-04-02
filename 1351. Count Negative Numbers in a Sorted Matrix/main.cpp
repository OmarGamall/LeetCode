#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <set>
using namespace std;


int countNegatives(vector<vector<int>> &grid)
{
    int counter = 0;
    for (int i = 0; i < grid.size(); i++)
    {
        int first = 0;
        int last = grid[i].size() - 1;
        int mid = (first + last) / 2;
        int first_negative_index = -1;
        while (first <= last)
        {
            mid = (first + last) / 2;
            if (grid[i][mid] < 0)
            {
                first_negative_index = mid;
                last = mid - 1;
            }
            else
            {
                first = mid + 1;
            }
        }
        if (first_negative_index != -1)
            counter = counter + (grid[i].size() - first_negative_index);
    }
    return counter;
}


int main()
{

    return 0;
}