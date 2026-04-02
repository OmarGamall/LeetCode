#include <stdbool.h>
bool digitCount(char * num)
{
    int freq_arr[10] = {0};
    for(int i = 0; num[i]; i++)
    {
        freq_arr[num[i] - '0']++;
    }
    for(int i = 0; num[i]; i++)
    {
        if(freq_arr[i] != (num[i] - '0'))
        {
            return false;
        }
    }
    return true;
}

int main()
{
    
    return 0;
}