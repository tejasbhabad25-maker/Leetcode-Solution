
class Solution {
public:
    void solve(vector<vector<int>>& ans, vector<int>& temp, vector<int>& nums,
               vector<bool>& visited) {

        if (temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {

            if (visited[i])
                continue;

            if (i > 0 && nums[i] == nums[i - 1] && !visited[i - 1]) {
                continue;
            }

            visited[i] = true;
            temp.push_back(nums[i]);

            solve(ans, temp, nums, visited);

            temp.pop_back();
            visited[i] = false;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> temp;
        vector<bool> visited(nums.size(), false);

        solve(ans, temp, nums, visited);

        return ans;
    }
};
