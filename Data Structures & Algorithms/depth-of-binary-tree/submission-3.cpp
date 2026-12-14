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
    int maxDepth(TreeNode* root) {
      
        std::stack<std::pair<TreeNode*,int>> stack;
        stack.push({root,1});
        int res=0;
        while (!stack.empty())
        {
            std::pair<TreeNode*,int> current = stack.top();
            stack.pop();
            const TreeNode* curNode = current.first;
            const int depth =current.second; 
            if (curNode !=nullptr)
            {
                res = std::max(res,depth);
                stack.push({curNode->left,depth+1});
                stack.push({curNode->right,depth+1});
            }
        }
        return res;
    }
};
