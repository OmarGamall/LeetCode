#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>
#include <cmath>
using namespace std;

vector<string> generateBinaryStrings(int n) {
    vector<string> result;
    int total = pow(2, n); // total combinations = 2^n

    for (int i = 0; i < total; i++) {
        string binary = "";
        for (int bit = n - 1; bit >= 0; bit--) {
            binary += ((i >> bit) & 1) ? '1' : '0';
        }
        result.push_back(binary);
    }
    return result;
}


string findDifferentBinaryString(vector<string>& nums) 
{
  int n;
  if(!nums.empty())
  {
    n = nums[0].length();
  }
  unordered_map<string,int> map;
  for(auto s: nums)
    map[s] = 1;
  int total = pow(2, n); // total combinations = 2^n
    for (int i = 0; i < total; i++) 
    {
        string binary = "";
        for (int bit = n - 1; bit >= 0; bit--) 
        {
            binary += ((i >> bit) & 1) ? '1' : '0';
        }
        //check if the binary num exists
        if(map.count(binary) == 0)
          return binary;
    }
    return "00000000000000";
}

int main() {
    /* int n;
    cout << "Enter number of bits: ";
    cin >> n;

    vector<string> binaries = generateBinaryStrings(n);

    cout << "Possible binary strings:\n";
    for (string s : binaries) {
        cout << s << "\n";
    } */
   vector<string> vec = {"011","100"};
   cout << "Dif = " <<findDifferentBinaryString(vec) <<endl;

    return 0;
}
