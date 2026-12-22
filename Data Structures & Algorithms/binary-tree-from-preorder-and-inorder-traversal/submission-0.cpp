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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.empty() || inorder.empty() )
    {
        return nullptr;
    }
    auto root = new TreeNode(preorder[0]);
     int i=0;
     for (;i<inorder.size();++i)
    {
        if (inorder[i]==preorder[0])break;
    }
    int mid = i;
     std::vector<int> leftSubTreePreorder (preorder.begin()+1,preorder.begin()+mid+1);
  std::vector<int> leftSubTreeInorder (inorder.begin(),inorder.begin()+mid);
  std::vector<int> rightSubTreePreorder (preorder.begin()+mid+1,preorder.end());
  std::vector<int> rightSubTreeInorder (inorder.begin()+mid+1,inorder.end());
    root->left = buildTree(leftSubTreePreorder,leftSubTreeInorder);
    root->right = buildTree(rightSubTreePreorder,rightSubTreeInorder);
  return root;
    }
};
