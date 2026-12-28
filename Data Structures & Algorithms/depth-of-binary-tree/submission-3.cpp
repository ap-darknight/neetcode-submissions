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
        if (!root) return 0; 
        if (!root->left and !root->right) return 1;
        int hl = 0, hr = 0;
        
        if(root->left) hl = maxDepth(root->left);
        if(root->right) hr = maxDepth(root->right);

        return max(hl,hr) + 1;
    }
};
