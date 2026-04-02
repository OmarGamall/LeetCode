#include <stdio.h>
#include <stdlib.h>

char * restoreString(char * s, int* indices, int indicesSize)
{
    char* ShuffledString = (char*)malloc(indicesSize + 1);
    int i = 0;
    for (i = 0; i < indicesSize; i++)
    {
        ShuffledString[indices[i]] = s[i]; 
    }
    ShuffledString[i] = '\0'; // insert Null
    return ShuffledString;
}


int main()
{
    int arr[] = {4,5,6,7,0,2,1,3};
    int size = sizeof(arr)/sizeof(arr[0]);
    char* str;
    str = restoreString("codeleet",arr,size);
    printf("%s",str);
    return 0;
}