#include <stddef.h>
#include <iostream>

size_t duplicate_count(const char *text) 
{
  int Freq_Arr[256] = {0};
  for(int i = 0; text[i]; i++)
  {
    if(text[i] >= 'A' && text[i] <= 'Z')
    {
      Freq_Arr[text[i] - 'A' + 'a']++;
    }
    else
    {
      Freq_Arr[text[i]]++;
    }
  }
  int duplicates_c = 0;
  for(int i = 0; i < 256; i++)
  {
    if(Freq_Arr[i] > 1)
      duplicates_c++;
  }
  return duplicates_c;
}

size_t duplicate_count(const char* text) 
{
  char cache[36] = {0};
  size_t result = 0;
  
  while (*text)
    {
      if (isdigit(*text))
        cache[*text - '0']++;
      else
        cache[tolower(*text) - 'a' + 10]++;
      text++;
    }
  
  for (size_t i = 0; i < 36; i++)
   if (cache[i] > 1)
     result++;
     
  return result;
}

int main()
{
    std::cout << duplicate_count("abcdeaB");
    return 0;
}