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
    std::unordered_map<int,int> inordertoIdx;
 int preorderIdx=0;
 TreeNode* build(std::vector<int>& preorder,int left,int right)
 {
if(left>right){
    return nullptr;
}
  TreeNode* root = new TreeNode(preorder[preorderIdx]);
  preorderIdx++;
  int mid = inordertoIdx[root->val];
  root->left = build(preorder,left,mid-1);
  root->right = build(preorder,mid+1,right);
  return root;
 }
 TreeNode* buildTree(std::vector<int>& preorder, std::vector<int>& inorder)
 {
   for (int i=0;i<inorder.size();++i)
   {
    inordertoIdx[inorder[i]] = i;
   }
   return build(preorder,0,inorder.size()-1);
 }
};
