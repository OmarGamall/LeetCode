#include <vector>
#include <string>
#include <unordered_set>
#include <iostream>
using namespace std;

string MorseEncode(const string &word)
{
    const string MorseTable[] = {".-",
                                 "-...",
                                 "-.-.",
                                 "-..",
                                 ".",
                                 "..-.",
                                 "--.",
                                 "....",
                                 "..",
                                 ".---",
                                 "-.-",
                                 ".-..",
                                 "--",
                                 "-.",
                                 "---",
                                 ".--.",
                                 "--.-",
                                 ".-.",
                                 "...",
                                 "-",
                                 "..-",
                                 "...-",
                                 ".--",
                                 "-..-",
                                 "-.--",
                                 "--.."};
    string MorseCode;
    for (auto ch : word)
    {
        if (ch >= 'A' && ch <= 'Z')
            MorseCode += MorseTable[ch - 'A'];
        else if (ch >= 'a' && ch <= 'z')
            MorseCode += MorseTable[ch - 'a'];
        else if (ch == ' ')
            continue;
    }
    return MorseCode;
}

int uniqueMorseRepresentations(vector<string> &words)
{
    unordered_set<string> Map;
    for (const auto &str : words)
    {
        Map.insert(MorseEncode(str));
    }
    cout << Map.size() << endl;
    return Map.size();
}

int main()
{
    vector<string> words = {"gin", "zen", "gig", "msg"};
    uniqueMorseRepresentations(words);
    return 0;
}