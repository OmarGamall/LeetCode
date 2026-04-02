#include <vector>
#include <string>
#include <algorithm>
using namespace std;

double trimMean(vector<int> &arr)
{
    std::sort(arr.begin(), arr.end());
    int Ratio = (arr.size() * 5) / 100;
    double sum = 0;
    int j = 0;
    for (int i = Ratio; i < arr.size() - Ratio; i++)
    {
        sum += arr[i];
        j++;
    }
    return (sum / j);
}