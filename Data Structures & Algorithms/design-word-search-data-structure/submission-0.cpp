#include <string>
#include <strings.h>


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
class WordDictionary {
public:
    PrefixTree trie{};
    WordDictionary() {
    }

    void addWord(std::string word) {
        trie.insert(word);
    }

    bool search(const std::string& word) {
        PrefixTree* cur = &trie;
        for (int i=0;i<word.size();++i)
        {
            const char c = word[i];
            if (c == '.')
            {
                return dfs(word,i+1,cur);
            }
            int index = c-'a';
            if (!cur->children[index]) return false;
            cur = cur->children[index];
        }
        return cur->wordEndFlag;
    }
    bool dfs(const std::string& word,int idx,PrefixTree* cur)
    {
        for (int j=0;j<26;++j)
        {
            if (!cur->children[j]) continue;
            PrefixTree* nextNode = cur->children[j];
            bool match = true;

            for (int i=idx;i<word.size();++i)
            {
                const char c = word[i];
                if (c == '.')
                {
                    if (dfs(word, i + 1, nextNode)) return true;
                    match = false;
                    break;
                }
                int index = c-'a';
                if (!nextNode->children[index])
                {
                    match = false;
                    break;
                }
                nextNode = nextNode->children[index];
            }
            if ( match && nextNode->wordEndFlag) return true;
        }
        return false;
    }
};
