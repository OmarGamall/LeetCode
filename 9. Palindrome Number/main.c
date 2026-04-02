#include <stdio.h>
typedef enum
{
    false,
    true
} bool;

int Reverse_Number(int num)
{
    long new_num = 0;
    int digit = 0;
    while (num)
    {
        digit = num % 10;
        new_num = new_num * 10 + digit;
        num /= 10;
    }
    return new_num;
}

bool isPalindrome(int x)
{
    int new_num = 0;
    if (x < 0)
    {
        return false;
    }
    else
    {
        new_num = Reverse_Number(x);
        if (x == new_num)
            return true;
        else
            return false;
    }
}

void test_isPalindrome()
{
    int test_cases[] = {0, 121, -121, 10, 12321};
    int expected_results[] = {true, true, false, false, true};
    int num_tests = sizeof(test_cases) / sizeof(test_cases[0]);

    for (int i = 0; i < num_tests; i++)
    {
        bool result = isPalindrome(test_cases[i]);
        if (result == expected_results[i])
        {
            printf("Test case %d passed.\n", i + 1);
        }
        else
        {
            printf("Test case %d failed. Expected %d but got %d.\n", i + 1, expected_results[i], result);
        }
    }
}

int main()
{
    test_isPalindrome();
    return 0;
}