#include <string>
using namespace std;
const char CircularArray1[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i',
                               'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r',
                               's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

const char CircularArray2[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I',
                               'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R',
                               'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};

string rot13(string msg)
{
    int size = sizeof(CircularArray1) / sizeof(char);
    string Rot13;
    char rotchar;
    for (auto ch : msg)
    {
        if (ch >= 'a' && ch <= 'z')
        {
            rotchar = CircularArray1[(ch - 'a' + 13) % size];
            Rot13.push_back(rotchar);
        }
        else if (ch >= 'A' && ch <= 'Z')
        {
            rotchar = CircularArray2[(ch - 'A' + 13) % size];
            Rot13.push_back(rotchar);
        }
        else
            Rot13.push_back(ch);
    }
    return Rot13;
}
