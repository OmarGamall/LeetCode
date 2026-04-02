#include <vector>
#include <iostream>
#include <string>
using namespace std;


/* Given a sorted array of distinct integers and a target value, 
   return the index if the target is found. If not, return the index 
   where it would be if it were inserted in order.*/
int searchInsert(vector<int> &nums, int target)
{
    int First = 0;
    int Last = nums.size() - 1;
    int Mid = (First + Last) / 2;
    while (First <= Last)
    {
        Mid = (First + Last) / 2;
        if (nums[Mid] == target)
        {
            return Mid;
        }
        else if (nums[Mid] < target)
        {
            First = Mid + 1;
        }
        else
        {
            Last = Mid - 1;
        }
    }
    return First;
}