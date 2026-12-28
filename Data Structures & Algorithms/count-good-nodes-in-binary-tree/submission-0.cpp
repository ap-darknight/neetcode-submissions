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
    int goodNodes(TreeNode* root, int val = INT_MIN) {
        if (!root) return 0;
        int k = max(val, root->val), p=0;
        p = (root->val >= val) ? 1 : 0;

        cout<<"val: "<<val<<", p:"<<p<<", k:"<<k<<", root:"<<root->val<<endl;

        return p + goodNodes(root->left, k) + goodNodes(root->right, k);
    }
};
