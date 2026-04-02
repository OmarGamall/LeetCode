#include <stdlib.h>
#include <stdio.h>
#define READ_BIT(reg, bit)			((reg >> (bit)) & 1u)


int string_length(const char *str)
{
    int i = 0;
    while (str[i])
    {
        i++;
    }
    return i;
}

int IsValid(char ch)
{
  int OnesCount = 0;
  int ZerosCount = 0;
  int flag = 0;
  for(int i = 7; i >= 0; i--)
  {
    if(READ_BIT(ch,i) == 1)
    {
      flag = 1;
      OnesCount++;
    }
    else
    {
      if(flag == 1)
        ZerosCount++;
    }
      
  }
  if(OnesCount < ZerosCount)
    return 1;
  else
    return 0;
}

char *more_zeroes(const char *str)
{
  int len = string_length(str);
  char* ret = (char*)malloc(len + 1);
  int ret_i = 0;
  int Freq_arr[256] = {0};
  for(int i = 0; str[i]; i++)
  {
    Freq_arr[str[i]]++;
    if(IsValid(str[i]) == 1 && Freq_arr[str[i]] == 1)
    {
      ret[ret_i++] = str[i];
    }
  }
  ret[ret_i] = '\0';
  return ret;
}