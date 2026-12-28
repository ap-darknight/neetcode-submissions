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

#define pti pair<TreeNode*,int> 
#define ff first
#define ss second 

class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<pti> q;
        if (!root) return ans;
        q.push({root,0});

        while(!q.empty()){
            pti k = q.front(); q.pop();

            while (ans.size()<(k.ss+1)) ans.push_back({});
            ans[k.ss].push_back(k.ff->val);

            if(k.ff->left) q.push({k.ff->left, k.ss+1});
            if(k.ff->right) q.push({k.ff->right, k.ss+1});
        }

        return ans;
    }
};
