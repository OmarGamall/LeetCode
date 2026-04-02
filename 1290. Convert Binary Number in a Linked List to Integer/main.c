#include <stdio.h>
#include <stdbool.h>
#include <math.h>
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

int getDecimalValue(struct ListNode* head)
{
    head = reverseList(head);
    struct ListNode* Current = head;
    int digit;
    int Decimal = 0;
    int n = 0;
    while (Current != NULL)
    {
        digit = Current->val;
        Decimal = Decimal + (digit * pow(2,n));
        Current = Current->next;
        n++;
    }
    return Decimal;
}