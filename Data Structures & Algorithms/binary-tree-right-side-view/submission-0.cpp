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
    vector<vector<int>> ret;
    vector<int> rightSideView(TreeNode* root) {
        los(root, 0);
        vector<int> ans;
        for(int i=0; i<ret.size(); i++){
            if(ret[i].size()) ans.push_back(ret[i].back());
        }
        return ans;
    }
    void los(TreeNode* root, int d)
    {
        if(root == nullptr) return;
        vector<int> v;
        if(ret.size()<=d) ret.push_back(v);
        ret[d].push_back(root->val);
        los(root->left, d+1);
        los(root->right, d+1);
    }
};