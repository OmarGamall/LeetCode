#include <vector>
#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
using namespace std;
int countPoints(string rings)
{
    int CompleteRods = 0;
    int RodsArr[10][3] = {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}};
    int RodNum = 0;
    int RingColour;
    for (int i = 0, j = 1; j < rings.length(); i += 2, j += 2)
    {
        if (rings[i] == 'R')
            RingColour = 0;
        else if (rings[i] == 'G')
            RingColour = 1;
        else
            RingColour = 2;
        RodNum = rings[j] - '0';
        RodsArr[RodNum][RingColour]++;
    }
    for (int i = 0; i < 10; i++)
    {
        if (RodsArr[i][0] >= 1 && RodsArr[i][1] >= 1 && RodsArr[i][2] >= 1)
            CompleteRods++;
    }
    return CompleteRods;
}

int main()
{

    return 0;
}