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

class Solution {
public:
        void reorderList(ListNode* head) {
		//find the middle 
		ListNode* sp = head;
		ListNode* fp = head;

		while(fp != nullptr && fp->next != nullptr){
			sp = sp->next;
			fp = fp->next;
			fp = fp->next;
		}
		ListNode* temp  = sp->next;
		sp->next = nullptr;

		ListNode* prev = nullptr;
		ListNode* cur = temp;
		while (cur != nullptr) {
			ListNode* next = cur->next;
			cur->next = prev;
			prev = cur;
			cur = next;
		}

		cur = prev;
		ListNode* start = head;
		while (cur != nullptr && start!= nullptr) {
			ListNode* startNext = start->next;
			ListNode* curNext = cur->next;
			start->next = cur;
			cur->next = startNext;
			cur = curNext;
			start = startNext;
		}
    }

};
