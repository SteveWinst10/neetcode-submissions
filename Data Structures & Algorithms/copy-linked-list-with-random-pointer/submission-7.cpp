
    class Solution {
public:
    static Node* copyRandomList(Node* head)
    {
        std::unordered_map<Node*, Node*> oldToCopy = {{nullptr, nullptr}};

        Node* cur = head;
        while (cur != nullptr)
        {
            Node* copyNode = new Node(cur->val);
            copyNode->random = nullptr;
            oldToCopy[cur] = copyNode;

            cur = cur->next;
        }
        cur = head;
        while (cur != nullptr)
        {
            Node* copyNode = oldToCopy[cur];
            copyNode->next = oldToCopy[cur->next];
            copyNode->random = oldToCopy[cur->random];

            cur = cur->next;

        }
        return oldToCopy[head];
    }
    };