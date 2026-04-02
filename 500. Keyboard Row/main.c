/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int Get_Row(char ch)
{
    switch (ch)
    {
    case 'Q':
    case 'q':
    case 'W':
    case 'w':
    case 'E':
    case 'e':
    case 'R':
    case 'r':
    case 'T':
    case 't':
    case 'Y':
    case 'y':
    case 'U':
    case 'u':
    case 'I':
    case 'i':
    case 'O':
    case 'o':
    case 'P':
    case 'p':
        return 1;
        break;
    case 'A':
    case 'a':
    case 'S':
    case 's':
    case 'D':
    case 'd':
    case 'F':
    case 'f':
    case 'G':
    case 'g':
    case 'H':
    case 'h':
    case 'J':
    case 'j':
    case 'K':
    case 'k':
    case 'L':
    case 'l':
        return 2;
        break;
    case 'Z':
    case 'z':
    case 'X':
    case 'x':
    case 'C':
    case 'c':
    case 'V':
    case 'v':
    case 'B':
    case 'b':
    case 'N':
    case 'n':
    case 'M':
    case 'm':
        return 3;
        break;
    default:
        return 0;
        break;
    }
}

char ** findWords(char ** words, int d, int* returnSize)
{
    int firstRaw_c = 0;
    int secRaw_c = 0;
    int thirdRaw_c = 0;
    int Row;
    char** ret = (char**)malloc(sizeof(char*) * d);
    int ret_c = 0;
    int i = 0, j = 0;
    for(i = 0; i < d; i++)
    {
        for(j = 0; words[i][j]; j++)
        {
            Row = Get_Row(words[i][j]);
            if(Row == 1)    
                firstRaw_c++;
            else if(Row == 2) 
                secRaw_c++;
            else if(Row == 3)
                thirdRaw_c++;
        }
       if((firstRaw_c == 0 && secRaw_c == 0 && thirdRaw_c > 0) ||
          (firstRaw_c == 0 && secRaw_c > 0 && thirdRaw_c == 0) ||
          (firstRaw_c > 0 && secRaw_c == 0 && thirdRaw_c == 0))
        {
            ret[ret_c] = malloc(strlen(words[i]) + 1);
            strcpy(ret[ret_c],words[i]);
            printf("%s\t",words[i]);
            ret_c++;
        }
        // reset counters
        firstRaw_c = 0;
        secRaw_c = 0;
        thirdRaw_c = 0;
    }
    *returnSize = ret_c;
    return ret;
}