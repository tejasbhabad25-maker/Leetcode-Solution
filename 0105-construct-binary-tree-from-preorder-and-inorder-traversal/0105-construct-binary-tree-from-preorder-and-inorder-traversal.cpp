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
    TreeNode* solve(vector<int>& preorder, vector<int>& inorder, int st,
                    int end, int& pre_idx, unordered_map<int, int>& m) {

        if (st > end)
            return nullptr;

        TreeNode* root = new TreeNode(preorder[pre_idx]);

        int i = m[root->val]; // find idx of root val in inorder to know who are
                              // left nodes and right nodes
        pre_idx++;

        root->left = solve(preorder, inorder, st, i - 1, pre_idx, m);
        root->right = solve(preorder, inorder, i + 1, end, pre_idx, m);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        unordered_map<int, int> m;
        int n = inorder.size();
        for (int i = 0; i < n; i++)
            m[inorder[i]] = i;

        int pre_idx = 0;
        return solve(preorder, inorder, 0, n - 1, pre_idx, m);
    }
};