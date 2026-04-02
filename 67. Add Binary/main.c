#define READ_BIT(reg, bit) ((reg >> (bit)) & 1)
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

unsigned int string_length(const char *str)
{
	unsigned int i = 0;
	while (str[i] != 0)
	{
		i++;
	}
	return i;
}

/**********Function used to reverse a string from start to end***********/
void string_reverse(char *str, unsigned int start, unsigned int end)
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

/*******function used to convert from decimal number to binary string*********/
void int_to_binary(unsigned int num, char *BinaryStr)
{
	unsigned int i = 0;
	signed int Bit = 31;
	unsigned int Flag = 0;
    if(num == 0)
	{
		BinaryStr[0] = '0';
		BinaryStr[1] = '\0';
		return;
	}
	while (Bit >= 0)
	{
		if(READ_BIT(num, Bit) == 1)
			Flag = 1;
		if(Flag == 1)
			BinaryStr[i++] = READ_BIT(num, Bit) + '0';
		Bit--;
	}
	BinaryStr[i] = '\0'; // insert Null
}

/**********function used to convert from binary string to dec number*******/
unsigned int bin_to_int(char *bin_num)
{
	// 200*****c8
	unsigned int decimalnumber = 0; // hold the conversation result
	unsigned int n = 0;	   // used to store the base power
	unsigned int digit = 0; // used to store the digit
	// iterating the loop using length of binary number
	for (signed int i = (string_length(bin_num) - 1); i >= 0; i--)
	{
		digit = bin_num[i] - '0';
		decimalnumber = decimalnumber + ((digit)*pow(2, n)); // Equation used to convert hex number to a decimal number
		n++;												 // increase the base power
	}
	return decimalnumber;
}

char *addBinary(char *a, char *b)
{
	static char BinSum[32];
	unsigned int n1 = bin_to_int(a);
	unsigned int n2 = bin_to_int(b);
	printf("n1 = %d n2 = %d\n", n1, n2);
	unsigned int DecSum = n1 + n2;
	int_to_binary(DecSum, BinSum);
	printf("%s", BinSum);
	return BinSum;
}


int main()
{
	char *res = malloc(8);
	res = addBinary("11", "1");
	// prunsigned intf("%s", res);
}