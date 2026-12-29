/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void solve(TreeNode* root, int val, bool& not_insert) {

        if (root == nullptr)
            return;

        if (root->val < val) {
            solve(root->right, val, not_insert);
            if (not_insert) {
                TreeNode* node = new TreeNode(val);
                root->right = node;
                not_insert = false;
            }
            return;
        } else {
            solve(root->left, val, not_insert);
            if (not_insert) {
                TreeNode* node = new TreeNode(val);
                root->left = node;
                not_insert = false;
            }
            return;
        }
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {

        if (root == nullptr) {
            TreeNode* node = new TreeNode(val);
            return node;
        }

        bool not_insert = true;
        solve(root, val, not_insert);
        return root;
    }
};