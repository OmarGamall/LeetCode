int HashFunction(char *Str)
{
    int Hash = 0;
    for (int i = 0; Str[i]; i++)
    {
        Hash = (Hash + Str[i]) + i;
    }
    return Hash;
}

int similarPairs(char **words, int wordsSize)
{
    int *Hash = (int*)malloc(wordsSize * sizeof(int));
    for (int i = 0; i < wordsSize; i++)
    {
        Hash[i] = HashFunction(words[i]);
    }
    for (int i = 0; i < wordsSize; i++)
    {
        
    }
    
}

int main()
{
    char* arr[] = {"aba","aabb","abcd","bac","aabc"};
    similarPairs(arr,5);
}