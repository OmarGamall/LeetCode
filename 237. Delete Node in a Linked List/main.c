

struct ListNode
{
    int val;
    struct ListNode *next;
};

/*pre: the given node node is not the last node in the linked list.*/
void deleteNode(struct ListNode *node)
{
    struct ListNode *TempNode = node->next;
    node->val = node->next->val;
    node->next = node->next->next;
    free(TempNode);
}