#include <stdlib.h>

typedef int(HashFucnction)(const char *);

typedef struct entry
{
    char *Key;
    int Value;
    struct entry *next;
} entry_t;

typedef struct
{
    int size;
    HashFucnction *hashFunc;
    entry_t **Element;
} HashTable_t;

int HashFunc(char *str)
{
    int HashVal = 0;
    for (int i = 0; str[i]; i++)
    {
        HashVal = HashVal + (str[i] * i);
    }
    return HashVal;
}

HashTable_t *Hash_Creat(int size, HashFucnction *hashFunc)
{
    if (hashFunc == NULL)
        return NULL;
    /*Creat a new Hash table*/
    HashTable_t *ht = (HashTable_t *)malloc(sizeof(HashTable_t));
    ht->size = size;
    ht->hashFunc = hashFunc;
    ht->Element = calloc(size, sizeof(entry_t *));
    return ht;
}

int Hash_insert(HashTable_t *ht, const char *Key, int Value)
{
    if(ht == NULL || Key == NULL || Value == NULL)
        return 0;
    int index = ht->hashFunc(Key) % ht->size;
    // Create a new entery node
    entry_t *node = (entry_t *)malloc(sizeof(entry_t));
    node->Value = Value;
    node->Key = malloc(strlen(Key) + 1);
    strcpy(node->Key, Key);
    /*insert the node to the first*/
    node->next = ht->Element[index];
    ht->Element[index] = node;
    return 1;
}

int Hash_LookUp(HashTable_t *ht, const char *Key, int* Value)
{
    int index = ht->hashFunc(Key) % ht->size;
    entry_t* Current_Node = ht->Element[index];
    while (Current_Node != NULL && strcmp(Current_Node->Key,Key))
    {
        Current_Node = Current_Node->next;
    }
    if (Current_Node != NULL)
    {
        *Value = Current_Node->Value;
        return 1;
    }
    else
    {
        return 0;
    }
}

void Hash_printTable(HashTable_t *ht)
{
    entry_t* Current_Node = NULL;
    for (int i = 0; i < ht->size; i++)
    {
        if(ht->Element[i] == NULL)
        {
            //Empty slot
            printf("---     -----\n");
        }
        else
        {
            Current_Node = ht->Element[i];
            while (Current_Node != NULL)
            {
                printf("%s price is %d\n",Current_Node->Key,Current_Node->Value);
                Current_Node = Current_Node->next;
            }
        }
    }
}


int comparator(const void* a, const void* b)
{
    return ( *(int*)b - *(int*)a);
}

char ** sortPeople(char ** names, int namesSize, int* heights, int heightsSize, int* returnSize)
{
    HashTable_t* People = Hash_Creat(namesSize,HashFunc);
    for (int i = 0; i < namesSize; i++)
    {
        Hash_insert(People,names[i],heights[i]);
    }
    qsort(heights,heightsSize,sizeof(int),comparator);
    for (int i = 0; i < namesSize; i++)
    {
        
    }
    
}

int main()
{

}