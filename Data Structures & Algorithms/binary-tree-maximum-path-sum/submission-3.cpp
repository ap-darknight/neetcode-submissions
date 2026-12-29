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
    unordered_map<TreeNode*, int> maxMap;

    int res = -1e9;
    int getMax(TreeNode* root) {
        if (!root) return 0;
        if (maxMap.find(root) != maxMap.end()) return maxMap[root];
        int l = getMax(root->left);
        int r = getMax(root->right);
        int path = root->val + max(l, r);
        maxMap[root] = max(0, path);
        return maxMap[root];
    }

    void dfs(TreeNode* root) {
        if (!root) return;
        int l = getMax(root->left);
        int r = getMax(root->right);
        res = max(res, root->val + l + r);
        if (root->left) dfs(root->left);
        if (root->right) dfs(root->right);
    }


    int maxPathSum(TreeNode* root) {
        dfs(root);
        return res;
    }
};
