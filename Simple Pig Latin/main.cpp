#include <string>
#include <vector>
#include <iostream>

using namespace std;
/*Move the first letter of each word to the end of it,
then add "ay" to the end of the word.
Leave punctuation marks untouched.*/
void StrProcess(string &s)
{
    if ((s[0] >= 'a' && s[0] <= 'z') || (s[0] >= 'A' && s[0] <= 'Z'))
    {
        string tempS;
        for (int i = 1; i < s.length(); i++)
        {
            tempS.push_back(s[i]);
        }
        tempS.push_back(s[0]);
        tempS += "ay";
        s = tempS;
    }
}

std::string pig_it(std::string str)
{
    vector<string> WordsArr;
    string tempStr;
    bool WordFlag = 0;
    for (auto ch : str)
    {
        if (ch != ' ')
        {
            tempStr.push_back(ch);
            WordFlag = 1;
        }
        else
        {
            if (WordFlag == 1)
            {
                // tempStr.push_back('\0');
                WordsArr.push_back(tempStr);
                tempStr = "";
                WordFlag = 0;
            }
        }
    }
    if (WordFlag == 1)
    {
        // tempStr.push_back('\0');
        WordsArr.push_back(tempStr);
        tempStr.clear();
    }
    for (auto &s : WordsArr)
    {
        cout << "'" << s << "'" << endl;
        StrProcess(s);
    }
    cout << "after process" << endl;
    for (auto s : WordsArr)
    {
        cout << "'" << s << "'" << endl;
        tempStr = tempStr + s + " ";
    }
    tempStr.pop_back();
    return tempStr;
}

int main()
{
    string s = pig_it("This is my string");
    cout << "'" << s << "'";
    return 0;
}