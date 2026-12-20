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
    std::vector<std::vector<int>> levelOrder(TreeNode* root) {
        if(root == nullptr){
            return {};
        }
        std::vector<std::vector<int>> result;
        std::deque<TreeNode*> dqueue;
        dqueue.push_back(root);
        while (!dqueue.empty())
        {
            std::vector<int> resultSubArr;
            int size =dqueue.size();
            for (int i=0;i<size;++i)
            {
                TreeNode* current = dqueue.front();
                resultSubArr.push_back(current->val);
                dqueue.pop_front();
                if (current->left) dqueue.push_back(current->left);
                if (current->right) dqueue.push_back(current->right);
            }
            result.push_back(resultSubArr);
        }
        return result;
    }

    std::vector<int> rightSideView(TreeNode* root) {
        std::vector<std::vector<int>> levelOrderArr= levelOrder(root);
        std::vector<int> result;
        for (std::vector<int> level: levelOrderArr)
        {
            result.push_back(level[level.size()-1]);
        }
        return result;
    }
};
