class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {

        // nums = [1, 2, 4, 6];
        // operations = [[1, 3],[3, 5]];

        // first replace 1 with 3 means nums -> 3 2 4 6 then replace 3 with 5
        // we need to replace the value in map also

        int n = nums.size();

        unordered_map<int, int> m;
        for (int i = 0; i < n; i++) {
            m[nums[i]] = i;
        }
        // value -> idx

        int N = operations.size();
        for (int i = 0; i < N; i++) {
            int num = operations[i][0];

            int idx = m[num];
            nums[idx] = operations[i][1];
            m.erase(num);

            m[operations[i][1]] = idx;
        }

        return nums;
    }
};