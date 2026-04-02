#include <stdio.h>
#include <string.h>
/*
Constraints:
1 <= s.length <= 105
s consists of only lowercase English letters.
*/
int firstUniqChar(char *s)
{
    int freq_arr[26] = {0};
    for (int i = 0; s[i]; i++)
    {
        freq_arr[s[i] - 'a']++;
    }

    for (int i = 0; s[i]; i++)
    {
        if (freq_arr[s[i] - 'a'] == 1)
            return i;
    }
    return -1;
}

/* Helper function to check if two integers are equal */
int int_equal(int a, int b)
{
    return a == b;
}

/* Helper function to print the result of a test */
void print_test_result(int test_num, const char *test_name, int result)
{
    printf("Test %d %s: %d\n", test_num, test_name, result);
}

int main()
{
    /* Test cases */
    struct
    {
        const char *input;
        int expected_output;
    } test_cases[] = {
        {"leetcode", 0},
        {"loveleetcode", 2},
        {"aabbcc", -1},
        {"", -1},
        {"aaaaaab", 6},
        {"abababa", -1}};

    /* Run the test cases */
    int num_tests = sizeof(test_cases) / sizeof(test_cases[0]);
    int passed = 0;
    for (int i = 0; i < num_tests; i++)
    {
        const char *input = test_cases[i].input;
        int expected_output = test_cases[i].expected_output;
        int actual_output = firstUniqChar(input);
        if (int_equal(actual_output, expected_output))
        {
            print_test_result(i + 1, "passed", actual_output);
            passed++;
        }
        else
        {
            print_test_result(i + 1, "failed", actual_output);
        }
    }

    /* Print the test results */
    printf("Passed %d/%d tests\n", passed, num_tests);

    return 0;
}