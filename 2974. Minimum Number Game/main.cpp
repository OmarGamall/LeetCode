#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <set>
#include <string>
#include <algorithm>
#include <functional>
#include <cmath>
using namespace std;


vector<int> numberGame(vector<int>& nums) 
{
  sort(nums.begin(),nums.end(),greater<int>());   
  for(int i = 0; i < nums.size() - 1; i+=2)
  {
    int temp = nums[i];
    nums[i] = nums[i + 1];
    nums[i + 1] = temp;
  }     
  return nums;
}

int main()
{
  
}