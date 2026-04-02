#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool IsValidWord(string word)
{
    int hyphonC = 0;
    int panC = 0;
    for (size_t i = 0; i < word.length(); i++)
    {
        if (word[i] >= '0' && word[i] <= '9')
            return false;
        else if (word[i] == '-')
        {
            hyphonC++;
            if (i == 0 || i == word.length() - 1 || hyphonC > 1)
                return false;
            else
                if((word[i-1] >= 'a' && word[i-1] <= 'z') && (word[i+1] >= 'a' && word[i+1] <= 'z'))
                    continue;
                else
                    return false;
        }
        else if (word[i] == '.' || word[i] == '!' || word[i] == ',')
        {
            panC++;
            cout << i <<"  "<< word.length() - 2<<"  ";
            if (i != word.length() - 2 || panC > 1)
                return false;
        }
    }
    return true;
}

int countValidWords(string sentence)
{
    vector<string> vec;
    string tempStr;
    bool WordFlag = 0;
    int NumOfValidWords = 0;
    for (size_t i = 0; i < sentence.length(); i++)
    {
        if (sentence[i] != ' ')
        {
            tempStr.push_back(sentence[i]);
            WordFlag = 1;
        }
        else
        {
            if (WordFlag == 1)
            {
                tempStr.push_back('\0');
                vec.push_back(tempStr);
                tempStr.clear();
                WordFlag = 0;
            }
        }
    }
    if (WordFlag == 1)
    {
        tempStr.push_back('\0');
        vec.push_back(tempStr);
        tempStr.clear();
    }
    for (auto s : vec)
    {
        if (IsValidWord(s))
        {
            NumOfValidWords++;
            cout << s << endl;
        }
            
        
    }
    return NumOfValidWords;
}

int main()
{
    int c = countValidWords("!this  1-s b8d!");
    cout << c;
    return 0;
}