#include <stdint.h>
#include <stdio.h>
#include <stdint.h>
#define READ_BIT(reg, bit)       ((reg >> bit) & 1u)
#define SET_BIT(reg, bit)        reg = reg | (1u << bit)
#define CLR_BIT(reg, bit)        reg = reg & (~(1u << bit))
#define TOG_BIT(reg, bit)        reg = reg ^ (1u << bit)
#define WRITE_BIT(reg, bit, val) reg = ((val) ? reg | (1u << bit) : reg & (~(1u << bit)))

uint32_t reverseBits(uint32_t n)
{
    unsigned int num = n;
    unsigned char j = 31;
    unsigned char tempbit = 0;
    for (int i = 0; i < j; i++, j--)
    {
        tempbit = READ_BIT(num, j);
        WRITE_BIT(num, j, READ_BIT(num, i));
        WRITE_BIT(num, i, tempbit);
    }
    return num;
}

void print_Binarybits(unsigned int num, int bits)
{
    int flag = 0;
    for (int i = bits - 1; i >= 0; i--)
    {
        printf("%d", READ_BIT(num, i));
    }
}

int main()
{
    unsigned int n1 = 0b00000010100101000001111010011100;
    int n2 = 0b11111111111111111111111111111101;

    // Test n1
    printf("before: ");
    print_Binarybits(n1, 32);
    n1 = reverseBits(n1);
    printf("\tafter: ");
    print_Binarybits(n1, 32);
    printf("\n");

    // Test n1
    printf("before: ");
    print_Binarybits(n2, 32);
    n2 = reverseBits(n2);
    printf("\tafter: ");
    print_Binarybits(n2, 32);
    printf("\n");
}