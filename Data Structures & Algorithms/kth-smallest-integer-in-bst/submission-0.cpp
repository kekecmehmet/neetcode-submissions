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
    vector<int> ret;
    int kthSmallest(TreeNode* root, int k) {
        ret.push_back(-1);
        helper(root);
        return ret[k];
    }
    void helper(TreeNode* root)
    {
        if(root == nullptr) return;
        helper(root->left);
        ret.push_back(root->val);
        helper(root->right);
    }
};
