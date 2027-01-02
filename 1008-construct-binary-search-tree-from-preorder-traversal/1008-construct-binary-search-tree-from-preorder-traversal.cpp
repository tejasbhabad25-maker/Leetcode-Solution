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
#include <unordered_map>
#include <vector>
class Solution {
public:
    TreeNode* solve(vector<int>& inorder, vector<int>& preorder,
                    unordered_map<int, int>& m, int& pre_idx, int st, int end) {

        if (st > end) {
            return nullptr;
        }
        TreeNode* root = new TreeNode(preorder[pre_idx]);
        pre_idx++;

        int i = m[root->val];

        root->left = solve(inorder, preorder, m, pre_idx, st, i - 1);
        root->right = solve(inorder, preorder, m, pre_idx, i + 1, end);

        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {

        // APPROACH :
        // in BST the inorder is always sorted we got preorder , sort it we will
        // get inorder , then solve as the same construct BT from inorder and
        // preorder

        vector<int> inorder(preorder.begin(), preorder.end());
        sort(inorder.begin(), inorder.end());

        unordered_map<int, int> m;
        // inorder val -> idx;

        int n = inorder.size();
        for (int i = 0; i < n; i++) {
            m[inorder[i]] = i;
        }
        int pre_idx = 0;
        return solve(inorder, preorder, m, pre_idx, 0, n - 1);
        // root, in , pre , map , i , st , end
    }
};