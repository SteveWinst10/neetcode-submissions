
    class Solution {
    public:
        static Node* copyRandomList(Node* head) {
            if (head == nullptr)[[unlikely]]
            {
                return nullptr;
            }
            Node* cur = head;
            while (cur != nullptr)
            {
                Node* newNode = new Node(cur->val);
                newNode->random =cur->random;
                newNode->next =cur->random;

                cur->random = newNode;

                cur = cur-> next;
            }

            cur=head;
            while (cur!=nullptr)
            {
                if (cur->random != nullptr && cur->random->random != nullptr)
                    cur->random->random = cur->random->random->random;

                cur = cur->next;
            }

            cur = head;
            Node* newHead = nullptr;
            newHead = cur->random;
            while (cur != nullptr)
            {
                Node* tempRandom = cur->random->next;
                if (cur->next != nullptr)[[unlikely]]
                    cur->random->next = cur->next->random;
                else
                    cur->random->next = nullptr;
                cur->random = tempRandom;

                cur = cur->next;
            }
            return newHead;
        }

    };