/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
void traverse(ListNode*& node,int n)
{
    while (node!=nullptr && n>0)
    {
        node = node->next;
        --n;
    }
}
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n)
    {
        ListNode dummy = {0,head};
        head = &dummy;
        ListNode* prevNth = head;
        ListNode* cur = head;
        traverse(cur,n);
        while (cur->next != nullptr)
        {
            prevNth = prevNth->next;
            cur = cur->next;
        }
        if (prevNth->next == nullptr)
        {
            head->next=nullptr;
        }
        else{
            prevNth->next = prevNth->next->next;
        }

        return head->next;
    }
};

