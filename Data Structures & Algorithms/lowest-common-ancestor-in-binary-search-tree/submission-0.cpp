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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* curNode = root;
        while (curNode)
        {
            if (curNode->val > p->val && curNode->val > q->val)
            {
                curNode = curNode->left;
            }
            else if (curNode->val < p->val && curNode->val < q->val)
            {
                curNode = curNode->right;
            }
            else
            {
                return curNode;
            }
        }
        return nullptr;
    }
};
