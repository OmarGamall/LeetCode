#include <string.h>
#include <stdio.h>
typedef enum
{
    false = 0,
    true = 1
}bool;

/*An Anagram is a word or phrase formed by rearranging the letters of a different word or phrase, 
typically using all the original letters exactly once.*/
bool isAnagram(char * s, char * t)
{
    int Ascii_freq_arr[26] = {0};
    int len1 = strlen(s);
    int len2 = strlen(t);
    if(len1 != len2)
        return false;
    for(int i = 0; s[i]; i++)
    {
        Ascii_freq_arr[s[i] - 'a']++;
        Ascii_freq_arr[t[i] - 'a']--;
    }
    for(int i = 0; i < 26; i++)
    {
        printf("%d ",Ascii_freq_arr[i]);
        if(Ascii_freq_arr[i] != 0)
            return false;
    }
    return true;
}


int main()
{
    int ret = isAnagram("a","a");
    printf("\nret = %d",ret);
    return 0;
}