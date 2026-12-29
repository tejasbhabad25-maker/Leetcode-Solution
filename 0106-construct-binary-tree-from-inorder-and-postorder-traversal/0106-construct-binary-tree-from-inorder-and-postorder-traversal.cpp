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
    TreeNode* solve(vector<int>& inorder, vector<int>& postorder, int st,
                    int end, int& post_idx, unordered_map<int, int>& m) {

        if (st > end)
            return nullptr;

        TreeNode* root = new TreeNode(postorder[post_idx]);
        int i = m[root->val];
        post_idx--;

        root->right = solve(inorder, postorder, i + 1, end, post_idx, m);
        root->left = solve(inorder, postorder, st, i - 1, post_idx, m);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        int n = inorder.size();
        unordered_map<int, int> m;

        for (int i = 0; i < n; i++) {
            m[inorder[i]] = i;
        }

        int post_idx = n - 1;

        return solve(inorder, postorder, 0, n - 1, post_idx, m);
        // inorder , postorder , st,end,post_idx,m
    }
};