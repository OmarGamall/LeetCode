#include <stdio.h>
#include <stdlib.h>

/*Definition for singly-linked list.*/
struct ListNode
{
    int val;
    struct ListNode *next;
};

struct ListNode *middleNode(struct ListNode *head)
{
    struct ListNode *Temp = head;
    int ElementsCount = 0;
    while (Temp != NULL)
    {
        ElementsCount++;
        Temp = Temp->next;
    }
    int Middle_Pos = ElementsCount / 2;
    if(Middle_Pos == 0)
    {
        return head;
    }
    struct ListNode *Current = head;
    for (int i = 0; i < Middle_Pos - 1 && Current != NULL; i++)
    {
        Current = Current->next;
    }
    if(Current != NULL)
    {
        head = Current->next;
    }
    return head;
}