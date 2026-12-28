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
        dfs(root, nullptr, 0);
        
        while(depth[p] != depth[q]) {
            if ( depth[p] > depth[q] ) {
                p = par[p];
            } else {
                q = par[q];
            }
        }

        while(p!=q){
            p = par[p];
            q = par[q];
        }

        return p;
    }
};
