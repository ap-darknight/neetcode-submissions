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
    unordered_map<TreeNode*, int> depth;
    unordered_map<TreeNode*, TreeNode*> par;

    void dfs(TreeNode* root, TreeNode* p, int d) {
        par[root] = p;
        depth[root] = d;

        if (root->left) dfs(root->left, root, d+1);
        if (root->right) dfs(root->right, root, d+1);
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        par.clear();    
        depth.clear();

        dfs(root, nullptr, 0);

        // for (auto i : par) {
        //     cout<<"Node : "<<i.first->val<<" -> "<<(i.second != nullptr ? i.second->val : 0)<<endl;
        // }
        // cout<<endl<<"Depth : "<<endl;
        // for (auto i : depth) {
        //     cout<<"Node : "<<i.first->val<<" -> "<<i.second<<endl;
        // }

        while (depth[p] != depth[q]) {
            if (depth[p] > depth[q]) {
                p = par[p];
            } else {
                q = par[q];
            }
        }

        while ( p != q ) {
            p = par[p]; q=par[q];
        }

        return p;
    }
};
