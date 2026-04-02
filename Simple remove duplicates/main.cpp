#include<iostream>
#include<string>
#include<unordered_map>
#include <vector>

std::vector<int> solve(std::vector<int> vec)
{    
  std::unordered_map<int,int> Freq_Table;
  std::vector<int> newVec;
  //Loop to get the freq of each element
  for(int n: vec)
  {
    Freq_Table[n]++;
  }
  for(int n: vec)
  {
    /* if(Freq_Table[n] == 1)
      newVec.push_back(n);
    else if(Freq_Table[n] > 1)
      Freq_Table[n]--; */
  }
  return newVec;
}
