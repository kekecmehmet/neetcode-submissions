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
    bool balanced = true;

    int DFS(TreeNode* root) {
        if (root == nullptr) return 0;

        int leftHeight = DFS(root->left);
        int rightHeight = DFS(root->right);

        if (abs(leftHeight - rightHeight) > 1)
            balanced = false;

        return 1 + max(leftHeight, rightHeight);
    }

    bool isBalanced(TreeNode* root) {
        balanced = true;
        DFS(root);
        return balanced;
    }
};
