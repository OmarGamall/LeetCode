#include <iostream>
#include <string>
#include <stack>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> findDuplicates(vector<int> &nums)
{
  unordered_map<int, int> map;
  vector<int> vec;
  int max = nums.size();
  int min = 1;
  for (int n : nums)
  {
    map[n]++;
  }
  for (int i = min; i <= max; i++)
  {
    if(map.count(i) == 0)
      vec.push_back(i);
  }
  return vec;
}

