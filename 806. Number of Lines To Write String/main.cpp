#include <vector>
#include <string>
using namespace std;
#define MAX_WIDTH  100

vector<int> numberOfLines(vector<int> &widths, string s)
{
    int num_of_lines = 0;
    int last_line_width = 0;
    int counter = 0; // will count the width of last line
    vector<int> result(2);
    for (int i = 0; i < s.length(); i++)
    {
        if (counter + widths[s[i] - 'a'] < MAX_WIDTH)
        {
            counter = counter + widths[s[i] - 'a'];
        }
        else if (counter + widths[s[i] - 'a'] == MAX_WIDTH)
        {
            counter = counter + widths[s[i] - 'a'];
            num_of_lines++;
            last_line_width = counter;
            counter = 0;
        }
        else // counter + widths[s[i] - 'a'] > MAX_WIDTH
        {
            num_of_lines++;
            counter = widths[s[i] - 'a'];
            last_line_width = counter;
        }
    }
    if (counter != 0)
    {
        last_line_width = counter;
        num_of_lines++;
    }
    result[0] = num_of_lines;
    result[1] = last_line_width;
    return result;
}