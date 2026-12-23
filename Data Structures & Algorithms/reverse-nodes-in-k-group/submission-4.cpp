class Solution {
public:
    ListNode* getkthNode(ListNode* node, int k) {
        while (node != nullptr && k > 0) {
            node = node->next; 
            --k;
        }
        return node;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* dummy = new ListNode(0);
        ListNode* prevSegmentTail = dummy;
        ListNode* curNode = head;

        while (true) {
            ListNode* kthNode = getkthNode(curNode, k - 1);
            if (kthNode == nullptr) {
                prevSegmentTail->next = curNode; 
                break;
            }

            ListNode* nextSegmentStart = kthNode->next; 
            ListNode* curSegmentEnd = curNode;
            ListNode* prev = nullptr;
            ListNode* next = nullptr;

            while (curNode != nextSegmentStart) {
                next = curNode->next;   
                curNode->next = prev;   
                prev = curNode;
                curNode = next;
            }

            prevSegmentTail->next = prev;       
            prevSegmentTail = curSegmentEnd;    
        }

        ListNode* newHead = dummy->next;
        delete dummy; 
        return newHead;
    }
};
