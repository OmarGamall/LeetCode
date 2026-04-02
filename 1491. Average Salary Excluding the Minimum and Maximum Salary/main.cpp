#include <vector>
#include <iostream>
using namespace std;

/* Time Complexity: O(n) */
double average(vector<int> &salary)
{
    int max = -1;
    int min = 10e5;
    double ava = 0.0;
    for (auto n : salary)
    {
        if (n > max)
            max = n;
        if (n < min)
            min = n;
        ava = ava + n;
    }
    cout << "max = " << max << "  min = " << min << endl;
    ava = (ava - max - min) / (salary.size() - 2);
    return ava;
}

int mai()
{
    
    return 0;
}