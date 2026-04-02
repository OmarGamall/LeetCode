#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct SentanceData
{
    string sentence;
    int order = 0;
};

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


bool compareOrder(const SentanceData& a, const SentanceData& b)
{
    return a.order < b.order;
}

string sortSentence(string s)
{
    int wordsCount = GetWordsCount(s);
    cout<<wordsCount<<endl;
    vector<SentanceData> SentanceDataArr(wordsCount);
    string RetSentence;
    int i = 0;
    for (auto ch : s)
    {
        if (ch >= '0' && ch <= '9')
            SentanceDataArr[i].order = SentanceDataArr[i].order * 10 + ch - '0';
        else if (ch == ' ')
            i++;
        else
            SentanceDataArr[i].sentence.push_back(ch);
    }
    std::sort(SentanceDataArr.begin(), SentanceDataArr.end(),compareOrder);
    for (int i = 0; i < wordsCount; i++)
    {
        if(i == wordsCount -1)
            RetSentence = RetSentence + SentanceDataArr[i].sentence;
        else
            RetSentence = RetSentence + SentanceDataArr[i].sentence + " ";
        cout << SentanceDataArr[i].sentence << " " << SentanceDataArr[i].order << endl;
    }
    return RetSentence;
}

int main()
{
    string ret = sortSentence("is2 sentence4 This1 a3");
    cout<<ret<<endl;
    return 0;
}