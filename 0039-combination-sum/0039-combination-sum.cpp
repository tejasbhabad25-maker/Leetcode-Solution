class Solution {
public:
    void solve(vector<vector<int>>& ans, vector<int>& temp,
               vector<int>& candidates, int target, int i, int sum) {

        if (sum == target) {
            ans.push_back(temp);
            return;
        }
        if ((i == candidates.size()) || sum > target)
            return;

        if ((sum + candidates[i]) <= target) {
            sum += candidates[i];
            temp.push_back(candidates[i]);
            solve(ans, temp, candidates, target, i, sum);

            sum -= candidates[i];
            temp.pop_back();
        }
        solve(ans, temp, candidates, target, i + 1, sum);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> temp;

        solve(ans, temp, candidates, target, 0, 0);

        return ans;
    }
};