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

    int kthSmallest(TreeNode* root, int k)
    {
        std::stack<TreeNode*> stack;
        int count =k;
            TreeNode* curNode = root;


        while (!stack.empty() || curNode)
        {
            while (curNode)
            {
                stack.push(curNode);
                curNode =curNode->left;
            }
            curNode = stack.top();
            stack.pop();
            --count;
            if (count == 0) return curNode->val;
            curNode = curNode->right;
        }
        return -1;

    }
};
