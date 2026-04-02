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

string maximumOddBinaryNumber(string s)
{
  int onesCount = 0;
  for (char ch : s)
  {
    if (ch == '1')
      onesCount++;
  }
  int n = s.length();
  string maxStr(n, '0');
  maxStr[n - 1] = '1';
  onesCount--;
  for (int i = 0; i < onesCount; i++)
    maxStr[i] = '1';
  return maxStr;
}

int main()
{
}