#include <string.h>
#include <stdio.h>

/*Function used to reverse a string from start to end*/
void string_reverse(char *str, int start, int end)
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


void removeExtraSpaces(char* str) 
{
    int i, j;
    int spaceCount = 0;
    int len = strlen(str);
    int flag = 0;
    // Iterate over the string
    for (i = 0, j = 0; i < len; i++) 
    {
        // If the current character is not a space, copy it to the output string
        if (str[i] != ' ') 
        {
            flag = 1;
            str[j] = str[i];
            j++;
            spaceCount = 0; // Reset the space count
        } 
        // If the current character is a space:
        // - If it's the first space encountered, copy it to the output string
        // - If there is already a space encountered, skip it
        else if (spaceCount == 0 && flag == 1) 
        {
            str[j] = str[i];
            j++;
            spaceCount++;
            flag = 0;
        }
    }
    // Null-terminate the modified string
    str[j] = '\0';
    // Remove spaces at the end of the string
    len = strlen(str);
    while (len > 0 && str[len - 1] == ' ') 
    {
        str[len - 1] = '\0';
        len--;
    }
    
}

char * reverseWords(char * str)
{
    int first = 0; 
    int last = 0;
    // first reverse all the string
    string_reverse(str, 0, strlen(str) - 1);
    for (int i = 0; str[i]; i++)
    {
        if (str[i] == ' ')
        {
            // found a word, then reverse it
            last = i - 1;
            string_reverse(str, first, last);
            first = i + 1; //first for next word
        }
        else
        {
            //do nothing
        }
    }
    //reverse last word
    string_reverse(str, first, strlen(str) - 1);
    removeExtraSpaces(str);
    return str;
}

int main()
{
    char str[] = "the sky is blue";
    printf("Before:%s\n",str);
    reverseWords(str);
    printf("Afetr:%s",str);
}