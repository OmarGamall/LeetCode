int numJewelsInStones(char * jewels, char * stones)
{
    int Hash1[28] = {0}; // Hash for small case characters
    int Hash2[28] = {0}; // Hash for capital case characters
    int Count = 0;
    // Hash the jewels
    for (int i = 0; jewels[i]; i++)
    {
        if(jewels[i] >= 'a' && jewels[i] <= 'z')
        {
            Hash1[jewels[i] - 'a']++;
        }
        else
        {
            Hash2[jewels[i] - 'A']++;
        }
    }
    // Get the stones to be jewels
    for (int i = 0; stones[i]; i++)
    {
        if(stones[i] >= 'a' && stones[i] <= 'z')
        {
            if (Hash1[stones[i] - 'a'] > 0)
            {
                Count = Count + Hash1[stones[i] - 'a'];
            }
            
        }
        else
        {
            if (Hash2[stones[i] - 'A'] > 0)
            {
                Count = Count + Hash2[stones[i] - 'A'];
            }
        }
    }
    return Count;
}