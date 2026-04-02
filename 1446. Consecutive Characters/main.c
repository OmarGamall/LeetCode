#include <stdio.h>
int maxPower(char *s)
{
    // two pointers alghorithm
    int first = 0, last = 1;
    int c = 1, mx_c = 1;
    while (s[last])
    {
        if (s[first] == s[last])
        {
            c++;
        }
        else
        {
            if (c > mx_c)
            {
                mx_c = c;
            }
            c = 1;
        }
        first++;
        last++;
    }
    if (c > mx_c)
    {
        mx_c = c;
    }
    return mx_c;
}

/*void fun(int arr[])
{
    printf("%d",sizeof(arr));
}*/

int main()
{
    int ret = maxPower("ommmaaaar");
    printf("%d", ret);
    int arr[5];
    fun(arr);
    return 0;
}
