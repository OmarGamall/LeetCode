#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int GetWordsCount(string &s)
{
    int count = 1;
    for (auto ch : s)
    {
        if (ch == ' ')
            count++;
    }
    return count;
}

vector<string> findOcurrences(string text, string first, string second)
{
    int wordsCount = GetWordsCount(text);
    vector<string> WordsArr(wordsCount);
    vector<string> RetArr;
    string LatinSentence;
    int i = 0;
    for (auto ch : text)
    {
        if (ch == ' ')
            i++;
        else
            WordsArr[i] = WordsArr[i] + ch;
    }

    for (int FirstPtr = 0, SecPtr = 1; SecPtr < wordsCount - 1; FirstPtr++, SecPtr++)
    {
        if (WordsArr[FirstPtr] == first && WordsArr[SecPtr] == second )
        {
            RetArr.push_back(WordsArr[SecPtr + 1]); // Add the third
        }
    }
    return RetArr;
}

int main()
{
    vector<string> ret = findOcurrences("alice is a good girl she is a good student", "a", "good");
    for (auto s : ret)
    {
        cout << s << endl;
    }
    return 0;
}