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
    int dist = -1;
    int DFS(TreeNode* root){
        if(root == nullptr) return 0;
        int leftHeight = DFS(root->left);
        int rightHeight = DFS(root->right);
        return max(leftHeight, rightHeight)+1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == nullptr) return 0;
        int leftHeight = DFS(root->left);
        int rightHeight = DFS(root->right);
        dist = max(dist, leftHeight+rightHeight);
        diameterOfBinaryTree(root->left);
        diameterOfBinaryTree(root->right);
        return dist;
    }
};
