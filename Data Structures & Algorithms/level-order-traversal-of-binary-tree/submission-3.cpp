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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<pair<TreeNode*, int>> q;
        vector<vector<int>> ans;
        if (!root) return ans;
        q.push({root, 0});

        while(!q.empty()) {
            TreeNode* node = q.front().first;
            int d = q.front().second;
            q.pop();

            while(ans.size() < d+1) {
                ans.push_back({});
            }

            ans[d].push_back(node->val);
            if(node->left) q.push({node->left, d+1});
            if(node->right) q.push({node->right, d+1});
        } 

        return ans;
    }
};
