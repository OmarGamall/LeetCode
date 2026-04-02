#include <stdio.h>
#include <string.h>
/**********Function used to reverse a string from start to end***********/
void string_reverse(char *str, char start, char end)
{
    char temp;
    while (end > start)
    {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        end--;
        start++;
    }
}

char *toHex(int num)
{
    const char HexTable[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    static char HexStr[10] = {"\0"};
    int i = 0;
    unsigned int Mirror_num = num; // For negative integers, two’s complement method is used.
    if (num == 0)
    {
        HexStr[i++] = '0';
        HexStr[i] = 0; // insert null
        return HexStr;
    }
    while (Mirror_num)
    {
        HexStr[i++] = HexTable[Mirror_num % 16];
        Mirror_num = Mirror_num / 16;
    }
    // insert null character
    HexStr[i] = 0;
    string_reverse(HexStr, 0, i - 1);
    return HexStr;
}



/* Helper function to check if two strings are equal */
int string_equal(const char *str1, const char *str2)
{
    return strcmp(str1, str2) == 0;
}

/* Helper function to print the result of a test */
void print_test_result(int test_num, const char *test_name, const char *result)
{
    printf("Test %d %s: %s\n", test_num, test_name, result);
}

int main()
{
    /* Test cases */
    struct
    {
        int input;
        const char *expected_output;
    } test_cases[] = {
        {0, "0"},
        {1, "1"},
        {10, "a"},
        {15, "f"},
        {16, "10"},
        {255, "ff"},
        {-1, "ffffffff"},
        {-255, "ffffff01"}};

    /* Run the test cases */
    int num_tests = sizeof(test_cases) / sizeof(test_cases[0]);
    int passed = 0;
    for (int i = 0; i < num_tests; i++)
    {
        int input = test_cases[i].input;
        const char *expected_output = test_cases[i].expected_output;
        const char *actual_output = toHex(input);
        if (string_equal(actual_output, expected_output))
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