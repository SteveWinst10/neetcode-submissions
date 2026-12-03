#include <unordered_map>

class Node
{
public:
    int data;
    int key;
    Node* prev;
    Node* next;

    Node(int key,int data)
    {
        this->data = data;
        prev = nullptr;
        next = nullptr;
        this->key = key;
    }
};

class LRUCache {
public:
    int cap;
    int size;
    Node* head;
    Node* tail;
    std::unordered_map<int,Node*> keyToNode;
    LRUCache(int capacity) {
        cap = capacity;
        size=0;
        head = new Node(-1,-1);
        tail = new Node(-1,-1);
        head->next = tail;
        tail->prev = head;
    }

    void moveToFront(Node* node)
    {
        Node* prevNode = node->prev;
        Node* nextNode = node->next;

        prevNode->next = nextNode;
        nextNode->prev = prevNode;

        head->next->prev = node;
        node->next = head->next;
        node->prev = head;
        head->next = node;

    }
    int get(int key) {
        if (keyToNode.contains(key))
        {
            Node* node = keyToNode.at(key);
            moveToFront(node);
            return node->data;
        }
        else
            return -1;
    }

    void put(int key, int value) {
        if (keyToNode.contains(key))
        {
            Node* node  = keyToNode.at(key);
            node->data = value;
            moveToFront(node);
            return;
        }
        if (size >= cap)
        {
            Node* tempNode = tail->prev;
            tail->prev = tempNode->prev;
            tempNode->prev->next = tail;

            keyToNode.erase(tempNode->key);

            delete tempNode;
            --size;
        }
        Node* newNode = new Node(key,value);
        Node* tempNode = head->next;
        head->next = newNode;
        newNode->prev=head;
        tempNode->prev =newNode;
        newNode->next = tempNode;
        keyToNode.insert({key,newNode});
        ++size;
    }
};
