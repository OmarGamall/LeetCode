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

/*A permutation is just an arrangement or ordering of a set of distinct elements.
If you have a set of n unique numbers, then a permutation is one possible ordering
of all those numbers.*/

/*A permutation perm of n + 1 integers of all the integers in the range [0, n]
can be represented as a string s of length n where:
s[i] == 'I' if perm[i] < perm[i + 1], and
s[i] == 'D' if perm[i] > perm[i + 1].*/

vector<int> diStringMatch(string s)
{
  int high = s.length();
  int low = 0;
  vector<int> perm;
  for (char ch : s)
  {
    if(ch == 'I')
      perm.push_back(low++);
    else
      perm.push_back(high--);
  }
  // one number remains
    perm.push_back(low);
    return perm;
}

int main()
{
}