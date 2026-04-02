#include <stdio.h>
#include <stdlib.h>

#define SET_BIT(reg, bit) reg = reg | (1u << (bit))
#define CLR_BIT(reg, bit) reg = reg & (~(1u << (bit)))
#define TOG_BIT(reg, bit) reg = reg ^ (1u << (bit))
#define READ_BIT(reg, bit) ((reg >> (bit)) & 1u)
#define WRITE_BIT(reg, bit, val) reg = ((val) ? reg | (1u << (bit)) : reg & (~(1u << (bit))))

/*The complement of an integer is the integer you get when you flip all the 0's to 1's and
all the 1's to 0's in its binary representation.

For example, The integer 5 is "101" in binary and its complement is "010" which is the integer 2.*/

int findComplement(int num)
{
    if (num == 0)
    {
        return 1;
    }
    int flag = 0;
    int bit = 0;
    for (int i = 31; i >= 0; i--)
    {
        if (READ_BIT(num, i) == 1)
        {
            flag = 1;
        }
        else
        {
            // do nothing
        }
        if (flag == 1)
        {
            bit = !READ_BIT(num, i);
            WRITE_BIT(num, i, bit);
        }
        else
        {
            // do nothing
        }
    }
    return num;
}

int main()
{
    // Test case 1
    int num1 = 5;
    int expected1 = 2;
    int result1 = findComplement(num1);
    if (result1 == expected1)
        printf("Test case 1 passed!\n");
    else
        printf("Test case 1 failed. Expected %d but got %d.\n", expected1, result1);

    // Test case 2
    int num2 = 1;
    int expected2 = 0;
    int result2 = findComplement(num2);
    if (result2 == expected2)
        printf("Test case 2 passed!\n");
    else
        printf("Test case 2 failed. Expected %d but got %d.\n", expected2, result2);

    // Add more test cases here...

    return 0;
}