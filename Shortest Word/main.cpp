#include <string>
#include <iostream>
#include <limits.h>
// using two pointers algorithm
int find_short(std::string str)
{
  int c = 0;
  int min_c = INT_MAX;
  int i = 0, j = 0;
  std::cout << str << std::endl;
  for (; str[i]; i++)
  {
    if (str[i] == ' ')
    {
      // word is ended
      c = i - j;
      j = i + 1;
      if (c < min_c)
        min_c = c;
    }
  }
  // word is ended
  c = i - j;
  if (c < min_c)
    min_c = c;
  return min_c;
}
// another solution better
int find_short(std::string str)
{
  int current_len = 0;
  int shortest_len = INT_MAX;
  for (auto ch : str)
  {
    if (ch == ' ')
    {
      // word is ended
      if (shortest_len < current_len)
      {
        shortest_len = current_len;
      }
      current_len = 0;
    }
    else
    {
      current_len++;
    }
  }
  // word is ended
  if (shortest_len < current_len)
  {
    shortest_len = current_len;
  }
  return shortest_len;
}

int main()
{
  std::cout << find_short("bitcoin take over the world maybe who knows perhaps") << std::endl;                // 3
  std::cout << find_short("turns out random test cases are easier than writing out basic ones") << std::endl; // 3
  std::cout << find_short("lets talk about javascript the best language") << std::endl;                       // 3
  std::cout << find_short("i want to travel the world writing code one day") << std::endl;                    // 1
  std::cout << find_short("Lets all go on holiday somewhere very cold") << std::endl;                         // 2
  std::cout << find_short("Let's travel abroad shall we");                                                    // 2
  return 0;
}