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
    bool solve(TreeNode* left_node, TreeNode* right_node) {

        if (left_node == nullptr || right_node == nullptr)
            return left_node == right_node;

        if (left_node->val != right_node->val) {
            return false;
        }

        return solve(left_node->left, right_node->right) &&
               solve(left_node->right, right_node->left);
    }

    bool isSymmetric(TreeNode* root) {

        if (root == nullptr)
            return true;

        return solve(root->left, root->right);
    }
};