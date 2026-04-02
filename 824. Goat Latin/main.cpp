#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

bool IsVowel(char ch)
{
    // Check if the character is a vowel (case-sensitive)
    switch (ch)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        return true;
    default:
        return false;
    }
}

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

string toGoatLatin(string sentence)
{
    int wordsCount = GetWordsCount(sentence);
    vector<string> WordsArr(wordsCount);
    string LatinSentence;
    int i = 0;
    for (auto ch : sentence)
    {
        if (ch == ' ')
            i++;
        else
            WordsArr[i] = WordsArr[i] + ch;
        
    }
    i = 0;
    for (auto& EnglishWord : WordsArr)
    {
        i++;
        if(IsVowel(EnglishWord[0]) == true)
        {
            EnglishWord = EnglishWord + "ma";
        }
        else
        {
            char firstChar = EnglishWord[0];
            EnglishWord.erase(0,1);
            EnglishWord.push_back(firstChar);
            EnglishWord = EnglishWord + "ma";
        }
        for(int j = 0; j < i; j++)
            EnglishWord = EnglishWord + "a";
        cout << EnglishWord << endl;
    }
    i = 0;
    for (auto& LatinWord : WordsArr)
    {
        if(i == wordsCount - 1)
            LatinSentence = LatinSentence + LatinWord;
        else
            LatinSentence = LatinSentence + LatinWord + " ";
        i++;
    }
    return LatinSentence;
}

int main()
{
    string ret = toGoatLatin("I speak Goat Latin");
    cout << ret << ","<<endl;
    return 0;
}