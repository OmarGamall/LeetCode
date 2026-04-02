#include<stdbool.h>
#define SET_BIT(reg, bit) reg = reg | (1u << (bit))
#define CLR_BIT(reg, bit) reg = reg & (~(1u << (bit)))
#define TOG_BIT(reg, bit) reg = reg ^ (1u << (bit))
#define READ_BIT(reg, bit) ((reg >> (bit)) & 1u)
#define WRITE_BIT(reg, bit, val) reg = ((val) ? reg | (1u << (bit)) : reg & (~(1u << (bit))))

int minBitFlips(int start, int goal)
{
    int flips = 0;
    int XOR_Result = start ^ goal;
    bool bit = 0;
    for (int i = 31; i >= 0; i--)
    {
        bit = READ_BIT(XOR_Result,i);
        if (bit == 1)
        {
            flips++;
        }  
    }
    return flips;
}