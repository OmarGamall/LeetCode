#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
using namespace std;

bool checkDistances(string s, vector<int> &distance)
{
    int Map[26];
    for (int i = 0; i < 26; i++)
        Map[i] = -1;
    for (int i = 0; i < s.size(); i++)
    {
        if (Map[s[i] - 'a'] == -1)
        {
            Map[s[i] - 'a'] = i;
        }
        else
        {
            Map[s[i] - 'a'] = i - Map[s[i] - 'a'] - 1;
            cout << s[i] << "  " << Map[s[i] - 'a'] << endl;
            if (Map[s[i] - 'a'] != distance[s[i] - 'a'])
                return false;
        }
    }
    return true;
}


int main()
{

    return 0;
}