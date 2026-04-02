#include <stdio.h>
#include <stdbool.h>
#include <math.h>
struct ListNode
{
    int val;
    struct ListNode *next;
};

struct ListNode *deleteDuplicates(struct ListNode *head)
{
    /*Check first if the list is empty*/
    if (head == NULL)
    {
        return head;
    }
    struct ListNode *Current_Node = head;
    struct ListNode *Temp = NULL;
    while (Current_Node->next != NULL)
    {
        if (Current_Node->val == Current_Node->next->val)
        {
            Temp = Current_Node->next;
            Current_Node->next = Temp->next;
            free(Temp);
        }
        else
        {
            Current_Node = Current_Node->next;
        }
        
    }
    return head;
}