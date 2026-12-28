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
    vector<int> res;
public:
    void inorder(TreeNode* root) {
        if(!root) return;
        res.push_back(root->val);
        if(root->left) inorder(root->left);
        if(root->right) inorder(root->right);
    }

    vector<int> preorderTraversal(TreeNode* root) {
        if(!root) return res;
        inorder(root);
        return res;    
    }
};