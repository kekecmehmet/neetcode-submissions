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
    int ans=0;
    int goodNodes(TreeNode* root) {
        helper(root, -101);
        return ans;
    }
    void helper(TreeNode* root, int mn)
    {
        if(root == nullptr) return;
        if(mn <= root->val) ans++;
        helper(root->left, max(mn, root->val));
        helper(root->right, max(mn, root->val));
    }
};
