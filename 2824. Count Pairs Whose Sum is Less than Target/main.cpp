#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    // solution 1 O(n2)
    int countPairs(vector<int>& nums, int target) 
    {
        int count = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            for(int j = i + 1; j < nums.size(); j++)
            {
                if(nums[i] + nums[j] < target)
                    count++;
            }
        }
        return count;
    }
};

// solution 2 O(nlogn)
// Approach
// The Two-Pointers Approach is a common technique to solve problems involving arrays or sequences. In this case, you can use two pointers, often referred to as the "left" and "right" pointers, to traverse the array and find pairs that satisfy the given condition.

// Here's a high-level overview of the approach:

// 1.) Sort the array in ascending order. Sorting helps in efficiently exploring pairs with sums less than the target value.

// 2.) Initialize two pointers, left and right, pointing to the first and last elements of the sorted array, respectively.

// 3.) Initialize a variable count to keep track of the count of valid pairs.
// While the left pointer is less than the right pointer:
// If the sum of the elements at left and right is less than the target value, it means all pairs with the current left element will also satisfy the condition. So, increment the count by right - left and move the left pointer to the right.
// If the sum is greater than or equal to the target, move the right pointer to the left.

// 4.) Continue this process until the left pointer crosses the right pointer.

// Complexity
// Time complexity: O(nlogn)
int countPairs(vector<int>& nums , int target)
{     // function to count the pairs whose sum is less than target
      sort(nums.begin() , nums.end()); // sort the vector nums
      int count = 0; // variable to store the count
      int left = 0; // variable to store the left
      int right = nums.size()-1; // variable to store the right
      while(left < right)
      { 
          // loop until left is less than right
          if(nums[left] + nums[right] < target)
          {   // if nums[left] + nums[right] is less than target
              count += right-left; // update the count
              left++; // increment the left
          }
          else
          {   
              // else
              right--; // decrement the right
          }
      }
      return count; // return the count