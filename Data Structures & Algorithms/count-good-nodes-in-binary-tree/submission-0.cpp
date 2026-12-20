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

class Solution {
public:
    int goodNodes(TreeNode* root) {
        std::stack<std::pair<TreeNode*,int>> stack;
        stack.emplace(root,root->val);
        int count = 0;
        while (!stack.empty())
        {
            auto [currentNode,branchMax] = stack.top();
            stack.pop();
            if (currentNode->val >= branchMax)
            {
                ++count;
                branchMax = currentNode->val;
            }
            if (currentNode->left) stack.emplace(currentNode->left,branchMax);
            if (currentNode->right) stack.emplace(currentNode->right,branchMax);
        }
        return count;
    }
};
