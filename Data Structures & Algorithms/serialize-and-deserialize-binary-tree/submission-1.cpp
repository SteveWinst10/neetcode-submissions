/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Codec {
public:

    // Encodes a tree to a single string.
    std::string serialize(TreeNode* root)
    {
        std::string res = "";
        if (root == nullptr) return "";
        res += std::to_string(root->val);
        serializeHelp(root,res);
        return res;
    }
    void serializeHelp(TreeNode* root,std::string& res) {
        if (root == nullptr) return;
        // perform preorder traversal
        if (root->left)
        {
            res += "l"+std::to_string(root->left->val);
            serializeHelp(root->left,res);
        }
        else res += "ln";
        if (root->right)
        {
            res += "r"+ std::to_string(root->right->val);
            serializeHelp(root->right,res);
        }
        else res += "rn";

    }

    // Decodes your encoded data to tree.
    std::string getNextNumStr(std::queue<char>& queue)
    {
        std::string rootStr = "";
        while (!queue.empty() &&   queue.front()!= 'l' && queue.front()!= 'r')
        {
            rootStr += queue.front();
            queue.pop();
        }
        return rootStr;
    }
    void deserializeHelper(TreeNode* cur,std::queue<char>& queue)
    {
        if (queue.empty()) return;
        queue.pop();
        std::string leftStr = getNextNumStr(queue);
        if (leftStr != "n") {
            cur->left = new TreeNode(std::stoi(leftStr));
            deserializeHelper(cur->left, queue);
        }
        queue.pop();
        std::string rightStr = getNextNumStr(queue);
        if (rightStr != "n") {
            cur->right = new TreeNode(std::stoi(rightStr));
            deserializeHelper(cur->right, queue);
        }

    }
    TreeNode* deserialize(std::string data) {
        if (data.empty())return nullptr;
        std::queue<char> queue;
        for (char c:data)
        {
            queue.push(c);
        }
        std::string rootStr = getNextNumStr(queue);
        TreeNode* root =  new TreeNode( std::stoi(rootStr));
        deserializeHelper(root,queue);
        return root;
    }
};
