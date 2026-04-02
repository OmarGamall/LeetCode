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

bool isBalanced(string num) 
{
  int evenSum = 0;
  int oddSum = 0;
  for(int i = 0; i < num.length(); i++)
  {
    if(i % 2 == 0)
    {
      evenSum = evenSum + num[i] - '0';
    }
    else
    {
      oddSum = oddSum + num[i] - '0';
    }
  } 
  if(evenSum == oddSum)
    return true;
  else 
    return false;  

}


int main()
{
  
}