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
    int depth(TreeNode* root, int d) {
        if (!root) return d;
        int l = depth(root->left, d+1);
        int r = depth(root->right, d+1);
        return max(l,r);
    }
    int maxDepth(TreeNode* root) {
        return depth(root, 0);
    }
};
