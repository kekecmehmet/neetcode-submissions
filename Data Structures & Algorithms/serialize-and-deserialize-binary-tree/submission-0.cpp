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

class Codec {
public:
    string serialize(TreeNode* root) {
        string ans;
        DFS(root, ans);
        return ans;
    }

    void DFS(TreeNode* root, string& ans) {
        if(root == nullptr){
            ans += "N,";
            return;
        }

        ans += to_string(root->val) + ",";

        DFS(root->left, ans);
        DFS(root->right, ans);
    }

    TreeNode* deserialize(string data) {
        stringstream ss(data);
        return helper(ss);
    }

    TreeNode* helper(stringstream& ss) {
        string val;
        getline(ss, val, ',');

        if(val == "N") return nullptr;

        TreeNode* root = new TreeNode(stoi(val));

        root->left = helper(ss);
        root->right = helper(ss);

        return root;
    }
};
