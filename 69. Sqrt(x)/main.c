#include <stdio.h>
// The function uses binary search to find the square root of x
int mySqrt(int x)
{
    if (x == 0)
    {
        return 0; // Base case
    }

    int left = 1;
    int right = x;
    int ans = 0;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (mid <= x / mid)
        {
            ans = mid;
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    return ans;
}

int main()
{
    int n = 0;
    while (1)
    {
        scanf("%d", &n);
        int sq = mySqrt(n);
        printf("sqrt of %d = %d\n", n, sq);
    }

    return 0;
}