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
    public TreeNode invertTree(TreeNode root) {
        if (Objects.isNull(root)) {
            return root;
        }

        TreeNode tmp = new TreeNode();
        if (Objects.nonNull(root.left)) root.left = invertTree(root.left);
        if (Objects.nonNull(root.right)) root.right = invertTree(root.right);

        tmp = root.left;
        root.left = root.right;
        root.right = tmp;

        return root;
    }
}
