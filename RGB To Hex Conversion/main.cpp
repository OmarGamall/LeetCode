#include <string>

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

std::string dec_to_hex(int num)
{
    const char HexTable[] = {'0', '1', '2', '3', '4', '5', '6', '7',
                             '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
    std::string HexStr;
    if (num <= 0)
    {
        return "00";
    }
    else if (num >= 255)
    {
        return "FF";
    }
    else
    {
        while (num)
        {
            HexStr.push_back(HexTable[num % 16]);
            num = num / 16;
        }
        if (HexStr.length() == 1)
            HexStr.push_back('0');
        string_reverse(HexStr, 0, HexStr.length() - 1);
        return HexStr;
    }
}

std::string rgb_to_hex(int r, int g, int b)
{
    std::string rhex = dec_to_hex(r);
    std::string ghex = dec_to_hex(g);
    std::string bhex = dec_to_hex(b);
    return rhex + ghex + bhex;
}