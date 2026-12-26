class Solution {
public:
    void solve(set<vector<int>>& ans, vector<int>& temp,
               vector<int>& candidates, int target, int i, int sum) {

        if (sum == target) {
            ans.insert(temp);
            return;
        }
        if ((i == candidates.size()) || sum > target)
            return;

        for (int idx = i; idx < candidates.size(); idx++) {
            if (idx > i && candidates[idx - 1] == candidates[idx])
                continue;

            if ((sum + candidates[idx]) <= target) {
                sum += candidates[idx];
                temp.push_back(candidates[idx]);
                solve(ans, temp, candidates, target, idx + 1, sum);

                sum -= candidates[idx];
                temp.pop_back();
            }
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        set<vector<int>> ans;
        vector<int> temp;

        sort(candidates.begin(), candidates.end());

        solve(ans, temp, candidates, target, 0, 0);

        vector<vector<int>> arr(ans.begin(), ans.end());

        return arr;
    }
};