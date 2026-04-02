#include <string.h>
#include <stdio.h>
#include <assert.h>
/*Function used to compare between two strings and if they are the same returns one otherwise it returns 0*/
// note: this function compare up to the length of str2
char string_compare(char *str1, char *str2)
{
    char i = 0;
    for (i = 0; (str2[i] != 0); i++)
    {
        if (str1[i] != str2[i])
        {
            return 0;
        }
    }
    return 1;
}

/*return the index of the first occurrence of needle in haystack, or -1 if needle is not part of haystack.*/
int strStr(char *haystack, char *needle)
{
    int n = strlen(haystack);
    int m = strlen(needle);
    int i = 0;
    int j = 0;
    for (i = 0; i < (n - m + 1); i++)
    {
        for (j = 0; needle[j]; j++)
        {
            if (haystack[i + j] != needle[j])
            {
                break; // break the inner loop
            }
        }
        if (j == m)
        {
            return i;
        }
    }
    return -1;
}

void test_strStr()
{
    char haystack1[] = "sadbutsad";
    char needle1[] = "sad";
    int expected1 = 0;
    int result1 = strStr(haystack1, needle1);
    assert(result1 == expected1);

    char haystack2[] = "leetcode";
    char needle2[] = "leeto";
    int expected2 = -1;
    int result2 = strStr(haystack2, needle2);
    assert(result2 == expected2);

    char haystack3[] = "hello world";
    char needle3[] = "world";
    int expected3 = 6;
    int result3 = strStr(haystack3, needle3);
    assert(result3 == expected3);

    char haystack4[] = "apple";
    char needle4[] = "banana";
    int expected4 = -1;
    int result4 = strStr(haystack4, needle4);
    assert(result4 == expected4);

    char haystack6[] = "aaa";
    char needle6[] = "a";
    int expected6 = 0;
    int result6 = strStr(haystack6, needle6);
    assert(result6 == expected6);

    char haystack7[] = "abcde";
    char needle7[] = "f";
    int expected7 = -1;
    int result7 = strStr(haystack7, needle7);
    assert(result7 == expected7);
}

int main()
{
    test_strStr();
    //strStr("sabbutsad", "sad");
    printf("All test cases passed!!");
    return 0;
}