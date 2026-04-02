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
  for (int n : nums)
  {
    map[n]++;
  }
  for (auto p : map)
  {
    if (p.second > 1)
      vec.push_back(p.first);
  }
  return vec;
}