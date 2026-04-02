#include<iostream>
#include<string>

std::string solve(const std::string &s, unsigned k)
{
    std::string newStr = s;
    for(char ch = 'a';( ch < 'z' && k > 0); ch++)
    {
      for(size_t i = 0; (i < newStr.length() && k > 0); i++)
      {
        if(newStr[i] == ch)
        {
            newStr.erase(i,1);
            k--;
            i--;
        }
      }
    }
    return newStr; // Do your magic!
}