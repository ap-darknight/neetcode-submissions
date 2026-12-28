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
    void serialize(TreeNode* node, string& s) {
    if (!node) {
        s += "#,";
        return;
    }
    s += to_string(node->val) + ",";
    serialize(node->left, s);
    serialize(node->right, s);
}

bool isSubtree(TreeNode* root, TreeNode* subRoot) {
    string s1, s2;
    serialize(root, s1);
    serialize(subRoot, s2);
    return s1.find(s2) != string::npos;  // or KMP
}
};
