#include <stdio.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};

struct ListNode* reverseList(struct ListNode* head)
{
    struct ListNode* Previous = NULL;
    struct ListNode* Current  = head;
    struct ListNode* Temp_Next= NULL;
    while (Current != NULL)
    {
        Temp_Next = Current->next;
        Current->next = Previous;
        Previous = Current;
        Current = Temp_Next;
    }
    head = Previous;
    return head;

}