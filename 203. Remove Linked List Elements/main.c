#include <stdio.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};


struct ListNode *removeElements(struct ListNode *head, int DataToDelete)
{
    struct ListNode *Current_Node = head;
    struct ListNode *Previous_Node = NULL;
    /*check first if list is empty*/
    if(Current_Node == NULL)
    {
        return head;
    }
    // loop to the end of the list
    while (Current_Node != NULL)
    {
        if (Current_Node->val == DataToDelete)
        {
            if (Previous_Node == NULL)
            {
                // If the element to delete is in the first node
                head = Current_Node->next;
                free(Current_Node);
                Current_Node = head;
            }
            else
            {
                // If the element to delete is not in the first node
                Previous_Node->next = Current_Node->next;
                free(Current_Node);
                Current_Node = Previous_Node->next;
            }
        }
        else
        {
            // Move to the next node
            Previous_Node = Current_Node;
            Current_Node = Current_Node->next;
        }
    }

    return head;
}