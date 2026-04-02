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

int maxDepth(string s)
{
  int depth = 0, maxDepth = 0;
  for(char ch: s)
  {
    if(ch == '(')
    {
      depth++;
      maxDepth = max(depth,maxDepth);
    }
    else if(ch == ')')
      depth--;
  }
  return maxDepth;
}

int main()
{
}