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



vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) 
{
  map<int,int,greater<int>> mp; // key->score , value->student num
  int i = 0;
  for(auto s: score)
  {
    mp[s[k]] = i++;
  } 
  vector<vector<int>> sorted;
  for(auto pair: mp)
  {
    sorted.push_back(score[pair.second]);
  }
  return sorted;
}

int main()
{
  
}