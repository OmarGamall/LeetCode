#include <vector>
#include <string>
#include <unordered_set>
#include <iostream>
using namespace std;

vector<int> replaceElements(vector<int> &arr)
{
    int maxele = -1;
    int size = arr.size();
    vector<int> v(size);
    for (int i = size - 1; i >= 0; i--)
    {
        v[i] = maxele;
        maxele = max(arr[i], maxele);
    }
    return v;
}




int main()
{
    return 0;
}