#include <string>
#include <vector>
#include <iostream>
std::vector<std::string> solution(const std::string &s)
{
  std::vector<std::string> v;
  std::string temp_s;
  for (int i = 0; i < s.length() ; i+=2)
  {
    if (s[i + 1])
    {
      temp_s.push_back(s[i]);
      temp_s.push_back(s[i + 1]);
      v.push_back(temp_s);
    }
    else
    {
      temp_s.push_back(s[i]);
      temp_s.push_back('_');
      v.push_back(temp_s);
      //break;
    }
    temp_s.clear();
  }
  for(auto s: v)
    std::cout << s << '\n';
  return v; // Your code here
}