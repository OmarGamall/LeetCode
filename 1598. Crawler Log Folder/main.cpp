#include <vector>
#include <string>
using namespace std;

int minOperations(vector<string> &logs)
{
    string MoveToParent = "../";
    string Remain = "./";
    int steps = 0;
    for (int i = 0; i < logs.size(); i++)
    {
        if (i == 0)
        {
            if (!(logs[i] == MoveToParent || logs[i] == Remain))
            {
                steps++;
            }
        }
        else
        {
            if (logs[i] == MoveToParent)
            {
                if (steps)
                    steps--;
            }
            else if (logs[i] == Remain)
            {
                continue;
            }
            else
            {
                // if(logs[i] != logs[i - 1])
                steps++;
            }
        }
    }
    return steps;
}