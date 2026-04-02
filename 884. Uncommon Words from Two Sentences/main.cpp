#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <set>
using namespace std;

int countWords(vector<string> &words1, vector<string> &words2)
{
    unordered_map<string, int> map;
    int counter = 0;
    for (const string &s : words1)
    {
        map[s]++;
    }
    for (const string &s : words2)
    {
        if (map[s] < 2)
            map[s]--;
    }
    for (auto &p : map)
    {
        if (p.second == 0)
            counter++;
    }
    return counter;
}


unordered_map <string,int> sharedMap;

void countWords(const string& s)
{
    string temp;
    for(char ch: s)
    {
        if(ch == ' ')
        {
            sharedMap[temp]++;
            temp.clear();
        }
        else
        {
            temp.push_back(ch);
        }
    }
    sharedMap[temp]++;
}

vector<string> uncommonFromSentences(string s1, string s2)
{
    countWords(s1);
    countWords(s2);
    vector<string> UncommonWords;
    for(auto p: sharedMap)
    {
        if(p.second == 1)
            UncommonWords.push_back(p.first);
    }
    return UncommonWords;
}
int main()
{
    vector<string> ret = 
    uncommonFromSentences("this is an apple","this is a banana");
    for(auto s: ret)
        cout << "'" << s << "'" << endl;
    return 0;
}