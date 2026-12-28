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
    unordered_map<int,bool> val;
    unordered_map<int,pair<int,int>> range;
    bool isValidBST(TreeNode* root) {
        if (!root) return true;
        if (val[root->val]==true) return false;
        if (range.find(root->val) != range.end()) {
            // cout<<"Found Range: "<<range[root->val].first<<", "<<range[root->val].second<<": for "<<root->val << endl;
            if (root->val < range[root->val].first or root->val > range[root->val].second) return false;
        }

        val[root->val] = true;
        if (root->left) {
            if (range.find(root->val) != range.end()) {
                // cout<<"Pushed Left Range - Work for "<< root->left->val<<" -> ("<<range[root->val].first<<","<< root->val-1<<")"<<endl;
                range[root->left->val] = {range[root->val].first, root->val-1};
            } else {
                // cout<<"Pushed Left Range - for "<< root->left->val<<" -> ("<<-1e9<<","<<root->val-1<<")"<<endl;
                range[root->left->val]={-1e9, root->val-1}; 
            }
            
            if (root->left->val >= root->val) return false;
            if (!isValidBST(root->left)) return false;
        } 

        if (root->right) {
            if (range.find(root->val) != range.end()) {
                // cout<<"Pushed Right Range - Work for "<< root->right->val<<" -> ("<<root->val+1<<","<< range[root->val].second<<")"<<endl;
                range[root->right->val] = {root->val+1, range[root->val].second};
            } else {
                // cout<<"Pushed Right Range - for "<< root->right->val<<" -> ("<<root->val+1<<","<<1e9<<")"<<endl;
                range[root->right->val]={root->val+1, 1e9};
            }
            
            if (root->right->val <= root->val) return false;
            if (!isValidBST(root->right)) return false;
        } 

        return true;
    }
};
