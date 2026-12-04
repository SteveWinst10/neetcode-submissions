/**
* Definition for singly-linked list.
 */

  ListNode* getKthNode(ListNode* head,int k)
  {
      while (k>0 && head!=nullptr)
      {
          head = head->next;
          --k;
      }
      return head;
  }

class Solution {
public:

    ListNode* reverseKGroup(ListNode* head, int k)
    {
        ListNode* cur = head;
        ListNode dummy = ListNode(-1,head);
        ListNode* prevSegmentEnd = &dummy;
        ListNode* nextSegmentStart = nullptr;
        while (true)
        {
            ListNode* kthNode = getKthNode(cur,k-1);
            if (kthNode == nullptr)
            {
                prevSegmentEnd->next = cur;
                break;
            }
            nextSegmentStart =  kthNode->next;

            ListNode* prev=nullptr;
            ListNode* curSegmentTail = cur;
            while (cur != nextSegmentStart)
            {
                ListNode* next = cur->next;
                cur->next = prev;
                prev = cur;
                cur = next;
            }
            prevSegmentEnd->next = prev;
            prevSegmentEnd=curSegmentTail;

        }
        return dummy.next;
    }
};
