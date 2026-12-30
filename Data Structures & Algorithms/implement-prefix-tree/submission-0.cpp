#include <string>

class PrefixTree {
public:
    PrefixTree* children[26]{};
    bool wordEndFlag{false};
    void insert(const std::string& word) {
        PrefixTree* cur = this;
        for (char c: word)
        {
            int index = c-'a';
            if (cur->children[index] == nullptr)
                cur->children[index] =  new PrefixTree();
            cur = cur->children[index];
        }
        cur->wordEndFlag = true;
    }

    bool search(std::string word) {
        PrefixTree* cur = this;
        for (char c : word)
        {
            int index = c-'a';
            if (!cur->children[index]) return false;
            cur = cur->children[index];
        }
        return cur->wordEndFlag;
    }

    bool startsWith(std::string prefix) {
        PrefixTree* cur = this;
        for (char c : prefix)
        {
            int index = c-'a';
            if (!cur->children[index]) return false;
            cur = cur->children[index];
        }
        return true;
    }
};
