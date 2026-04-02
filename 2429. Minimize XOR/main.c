#define SET_BIT(reg, bit)			reg = reg | (1u << (bit))
#define CLR_BIT(reg, bit)			reg = reg & (~(1u << (bit)))
#define TOG_BIT(reg, bit)			reg = reg ^ (1u << (bit))
#define READ_BIT(reg, bit)			((reg >> (bit)) & 1u)
#define WRITE_BIT(reg, bit, val)    reg = ((val) ? reg | (1u << (bit)) : reg & (~(1u << (bit))))

int CountOnesBits(int num)
{
    int count = 0;
    for (int i = 0; i < 32; i++)
    {
        if (READ_BIT(num,i) == 1)
        {
            count++;
        }
    }
    return count;
}

int minimizeXor(int num1, int num2)
{
    int Sets1 = CountOnesBits(num1);
    int Sets2 = CountOnesBits(num2);
    int MinXor = 0;
    if(Sets1 == Sets2)
    {
        return num1;
    }
    else
    {
        MinXor = MinXor | Sets2;
    }
    return MinXor;
}