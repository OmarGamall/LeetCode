#include "stdio.h"

typedef struct 
{
    short v;
    double x;
    int y;
    char r;
}MyStruct_t;


int main(void)
{
    MyStruct_t S1;
    //MyStruct_t *Ptr = &S1;
    printf("%d",sizeof(S1));
    return 0;
}
