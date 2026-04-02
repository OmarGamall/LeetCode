/*  I             1
    V             5
    X             10
    L             50
    C             100
    D             500
    M             1000 */
#include <stdio.h>
#include <stdlib.h>

int RomanDecimal_map(char roman_np_value)
{
    switch (roman_np_value)
    {
    case 'M':
        return 1000;
        break;

    case 'D':
        return 500;
        break;

    case 'C':
        return 100;
        break;

    case 'L':
        return 50;
        break;

    case 'X':
        return 10;
        break;

    case 'V':
        return 5;
        break;

    case 'I':
        return 1;
        break;
    default:
        return -1;
    }
}

int romanToInt(char *s)
{
    int sum = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (RomanDecimal_map(s[i]) < RomanDecimal_map(s[i + 1]))
        {
            sum = sum - RomanDecimal_map(s[i]);
        }
        else
        {
            sum = sum + RomanDecimal_map(s[i]);
        }
    }
    return sum;
}

void test_romanToInt()
{
    char test_cases[][15] = {"III", "IV", "IX", "LVIII", "MCMXCIV"};
    int expected_results[] = {3, 4, 9, 58, 1994};
    int num_tests = sizeof(test_cases) / sizeof(test_cases[0]);

    for (int i = 0; i < num_tests; i++)
    {
        int result = romanToInt(test_cases[i]);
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
    test_romanToInt();
    return 0;
}