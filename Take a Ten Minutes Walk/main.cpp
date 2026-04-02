#include <string>
#include <iostream>
/*Function used to reverse a string from start to end*/
void string_reverse(std::string& str, int start, int end)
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

std::string number_to_string(int num)
{
    int start = 0;
    std::string str;
    if (num == 0)
    {
        str = "0";
        return str;
    }
    else if (num < 0)
    {
        num = num * (-1);
        start = 1;
        str.push_back('-');
    }
    while (num > 0)
    {
        str.push_back((num % 10) + '0');
        num = num / 10;
    }
    str.push_back('\0'); // insert null character
    std::cout << str;
    string_reverse(str, start, str.length() - 1);
    std::cout << str;
    return str;
}

int main()
{
    number_to_string(482);
    //std::cout << number_to_string(-3);
}