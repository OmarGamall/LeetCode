#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
using namespace std;

int GetWordScore(const string &s)
{
    int score = 0;
    for (char ch : s)
    {
        score = score + ch - 'a' + 1;
    }
    return score;
}

std::string highestScoringWord(const std::string &str)
{
    string HighestStr;
    int HighestScore = 0;
    string temp;
    for (char ch : str)
    {
        if (ch == ' ')
        {
            if (GetWordScore(temp) > HighestScore)
            {
                HighestScore = GetWordScore(temp);
                HighestStr = temp;
            }
            temp.clear();
        }
        else
        {
            temp.push_back(ch);
        }
    }
    if (GetWordScore(temp) > HighestScore)
    {
        HighestScore = GetWordScore(temp);
        HighestStr = temp;
    }
    return HighestStr;
}
int main()
{

    return 0;
}