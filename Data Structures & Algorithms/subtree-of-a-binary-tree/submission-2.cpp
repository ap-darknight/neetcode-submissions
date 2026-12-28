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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!root && !subRoot) return true;
        if (!root && subRoot) return false;
        if (root && !subRoot) return false;

        if (root->val == subRoot->val && isSameTree(root, subRoot)) return true;
        return isSubtree(root->left, subRoot) or isSubtree(root->right, subRoot);
    }

    bool isSameTree(TreeNode* rt1, TreeNode* rt2) {
        if (!rt1 && !rt2) return true;
        if (!rt1 && rt2) return false;
        if (rt1 && !rt2) return false;
        if (rt1->val != rt2->val) return false;

        return isSameTree(rt1->left, rt2->left) and isSameTree(rt1->right, rt2->right);
    }
};
