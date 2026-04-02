#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>
#include <algorithm>
#include <functional>
#include <cmath>
using namespace std;

string GetRank(int idx)
{
  idx++;
  if (idx == 1)
    return "Gold Medal";
  else if (idx == 2)
    return "Silver Medal";
  else if (idx == 3)
    return "Bronze Medal";
  else
    return to_string(idx);
}

int BinSearch(vector<int> &vec, int target)
{
  int left = 0, right = vec.size() - 1;
  while (left <= right)
  {
    int mid = left + (right - left) / 2;

    if (vec[mid] == target)
    {
      return mid; // found
    }
    else if (vec[mid] > target)
    {
      // since it's descending, go right (smaller values are on the right)
      left = mid + 1;
    }
    else
    {
      // vec[mid] < target, go left (larger values are on the left)
      right = mid - 1;
    }
  }
  return -1; // not found
}

vector<string> findRelativeRanks(vector<int> &score)
{
  vector<int> sorted(score.begin(), score.end());
  sort(sorted.begin(), sorted.end(), greater<int>());

  vector<string> rank(score.size());
  for (int i = 0; i < score.size(); i++)
  {
    int index = BinSearch(sorted, score[i]);
    rank[i] = GetRank(index);
  }
  return rank;
}

int main()
{
  vector<int> score = {10, 3, 8, 9, 4};
  vector<string> rank = findRelativeRanks(score);
  for (auto s : rank)
    cout << s << ",";
}