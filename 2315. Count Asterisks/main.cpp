#include <string>
using namespace std;

int countAsterisks(string s)
{
    int count = 0;          // keep track of | pairs
    int AsterisksCount = 0; // keep track of * counts excluding  between pairs
    for (auto ch : s)
    {
        if (ch == '|')
        {
            count++;
            if (count == 2)
                count = 0;
        }
        else
        {
            if (count == 0)
            {
                if (ch == '*')
                    AsterisksCount++;
            }
        }
    }
    return AsterisksCount;
}