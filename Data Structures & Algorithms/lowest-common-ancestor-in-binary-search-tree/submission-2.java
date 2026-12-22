/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */

class Solution {
    public TreeNode lowestCommonAncestor(TreeNode root, TreeNode p, TreeNode q) {
        
        TreeNode curNode = root;
        while (curNode != null){
            if(curNode.val > p.val && curNode.val > q.val) curNode = curNode.left;
            else if(curNode.val < p.val && curNode.val < q.val) curNode = curNode.right;
            else return curNode;
        }
        return null;
    }
}
