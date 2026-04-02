#include <string>
#include <stdlib.h>
#include <iostream>
#include <vector>
/*Function used to reverse a string from start to end*/
void string_reverse(std::string &str, int start, int end)
{
  char temp;
  while (end > start)
  {
    temp = str[start];
    str[start] = str[end];
    str[end] = temp;
    end--;
    start++;
  }
}
void sq_digits(int n, std::vector<int> &SquredDigits)
{
  while (n)
  {
    SquredDigits.push_back((n % 10) * (n % 10));
    n = n / 10;
  }
}

int string_to_int(std::string str)
{
  int i = 0, num = 0;
  bool signSignFlag = 0; // signSignFlag to recognize the negative sign
  if (str[0] == '-')
  {
    i++;
    signSignFlag = 1;
  }
  else if (str[0] == '0')
  {
    return 0;
  }
  while (str[i])
  {
    num = num * 10 + ((str[i++] - '0'));
  }
  if (signSignFlag == 1)
  {
    return (num * (-1));
  }
  else
  {
    return num;
  }
}
int square_digits(int num)
{
  int sqDigits = 1;
  std::vector<int> SquredDigits;
  std::string str;
  sq_digits(num, SquredDigits);
  for (int i = SquredDigits.size() - 1; i >= 0; i--)
  {
    str += std::to_string(SquredDigits[i]);
  }
  std::cout << str << std::endl;
  sqDigits = string_to_int(str);
  return sqDigits;
}

int main()
{
  std::cout << square_digits(3212);
  return 0;
}