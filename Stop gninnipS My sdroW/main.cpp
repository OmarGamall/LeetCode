#include <string>
#include <iostream>
using namespace std;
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

std::string spinWords(const std::string &str)
{
    string ret(str);
    int i = 0, j = 0;
    for (; str[i]; i++)
    {
        if (str[i] == ' ')
        {
            if (i - j >= 5)
            {
                string_reverse(ret, j, i - 1);
            }
            j = i + 1;
        }
    }
    if (i - j >= 5)
    {
        string_reverse(ret, j, i - 1);
        j = i + 1;
    }
    return ret;
}

int main()
{
    string str = "Hey wollef sroirraw";
    cout << spinWords(str);
    return 0;
}