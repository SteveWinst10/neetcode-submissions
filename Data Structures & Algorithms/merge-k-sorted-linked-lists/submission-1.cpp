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
 struct compare
  {
      bool operator()(ListNode* a,ListNode* b)
      {
          return a->val > b->val;
      }
  };
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        std::priority_queue<ListNode*,std::vector<ListNode*>,compare> minHeap{};
        for (ListNode* list:lists)
        {
           if (list != nullptr)
                minHeap.push(list);
    
        }
        auto* result = new ListNode(-1);
        ListNode* curRes = result;
        while (!minHeap.empty())
        {
            ListNode* minNode = minHeap.top();
            minHeap.pop();
            if (minNode->next !=nullptr)
                minHeap.push(minNode->next);
            curRes->next = minNode;
            curRes = curRes->next;
        }
        return result->next;

    }
};
