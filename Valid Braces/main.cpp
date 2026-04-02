#include <iostream>
#include <stack>
#include <string>
#include <vector>
using namespace std;

#define BALANCED 1
#define UNBALANCED 0

int CheckPairs(char p1, char p2)
{
  if (p1 == '(' && p2 == ')')
    return BALANCED;
  else if (p1 == '{' && p2 == '}')
    return BALANCED;
  else if (p1 == '[' && p2 == ']')
    return BALANCED;
  else
    return UNBALANCED;
}

bool valid_braces(std::string braces)
{
  stack<char> Local_stack;
  for (auto ch : braces)
  {
    if (ch == '(' || ch == '{' || ch == '[')
    {
      Local_stack.push(ch);
    }
    else if (ch == ')' || ch == '}' || ch == ']')
    {
      if (!Local_stack.empty())
      {
        if (CheckPairs(Local_stack.top(), ch) == 1)
          Local_stack.pop();
        else
          return UNBALANCED;
      }
      else
        return UNBALANCED;
    }
  }
  if (Local_stack.empty())
    return BALANCED;
  else
    return UNBALANCED;
}

/*
            "(){}[]"   =>  True
            "([{}])"   =>  True
            "(}"       =>  False
            "[(])"     =>  False
            "[({})](]" =>  False
*/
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

int main()
{
  solution("LovePizza");
}