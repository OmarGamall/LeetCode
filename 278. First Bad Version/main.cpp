#include <vector>
#include <iostream>
#include <string>
using namespace std;

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

#define X   4

bool isBadVersion(int version)
{
    if(version == X)
        return true;
    else
        return false;
}

int firstBadVersion(int n)
{
    int first = 1;
    int last = n;
    int mid = ((long long)first + last) / 2;
    int target;
    while (first <= last)
    {
        mid = ((long long)first + last) / 2;
        if (isBadVersion(mid))
        {
            target = mid;
            last = mid - 1;
        }
        else
        {
            first = mid + 1;
        }
    }
    return target;
}