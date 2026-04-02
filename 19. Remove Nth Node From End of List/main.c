#include <stdlib.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};

int GetListElementsCount(struct ListNode *head)
{
    if (head == NULL)
    {
        return 0;
    }
    struct ListNode *Current = head;
    int count = 0;
    while (Current != NULL)
    {
        count++;
        Current = Current->next;
    }
    return count;
}

struct ListNode *removeNthFromEnd(struct ListNode *head, int n)
{
    /*Check first if the list is empty*/
    if (head == NULL)
    {
        return head;
    }
    n = GetListElementsCount(head) - n;
    struct ListNode *Current_Node = head;
    struct ListNode *Previous_Node = NULL;
    if (n == 0)
    {
        // remove the first node and modifiy the head
        head = head->next;
        free(Current_Node);
        return head;
    }
    for (int i = 0; ((Current_Node != 0) && (i < n)); i++)
    {
        Previous_Node = Current_Node;
        Current_Node = Current_Node->next;
    }
    if (Current_Node == NULL)
    {
        // position not found
        return head;
    }
    else
    {
        Previous_Node->next = Current_Node->next;
        free(Current_Node);
    }
    return head;
}
