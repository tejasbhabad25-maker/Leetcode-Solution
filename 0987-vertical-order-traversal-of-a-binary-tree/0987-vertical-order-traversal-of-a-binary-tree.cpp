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
    void solve(TreeNode* root, int row, int col, int& min_col, int& max_col,
               unordered_map<TreeNode*, pair<int, int>>& m) {

        if (root == nullptr)
            return;

        m[root] = {row, col};
        min_col = min(min_col, col);
        max_col = max(max_col, col);

        solve(root->left, row + 1, col - 1, min_col, max_col, m);

        solve(root->right, row + 1, col + 1, min_col, max_col, m);
    }

    vector<vector<int>> verticalTraversal(TreeNode* root) {

        unordered_map<TreeNode*, pair<int, int>> m;
        int min_col = INT_MAX, max_col = INT_MIN;
        bool flag = true;
        solve(root, 0, 0, min_col, max_col, m);

        vector<vector<int>> ans;

        for (int i = min_col; i <= max_col; i++) {
            // row , node->val
            // for same column nodes with smaller row should come first
            // but if row num is also same then based on the node->val
            // so store row,node->val sort themm
            vector<pair<int, int>> temp;

            for (auto v : m) {
                if (v.second.second == i) {
                    temp.push_back({v.second.first, v.first->val});
                }
            }
            sort(temp.begin(), temp.end());

            vector<int> col_values;
            for (auto x : temp) {
                col_values.push_back(x.second);
            }
            ans.push_back(col_values);
        }

        return ans;
    }
};