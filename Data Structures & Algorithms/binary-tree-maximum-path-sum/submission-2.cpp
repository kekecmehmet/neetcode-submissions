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
    priority_queue<int> pq;
    int maxPathSum(TreeNode* root) {
        pq.push(helper(root));
        return pq.top();
    }
    int helper(TreeNode* root)
    {
        if(root == nullptr) return 0;
        int ra = helper(root->right);
        int la = helper(root->left);
        if(ra<0) ra=0;
        if(la<0) la=0;
        pq.push(la+ra+root->val);
        return root->val + max(la, ra);
    }
};
