class Solution {
public:
    int countSubarrays(vector<int>& nums) {

        /*
        1,2,1,2,1,1
        1 -> 0 2 4 5
        2 -> 1 3

        */
        unordered_map<int, vector<int>> m;
        int N = nums.size();

        for (int i = 0; i < N; i++) {
            m[nums[i]].push_back(i);
        }
        int ans = 0;
        for (auto v : m) {
            int n = v.second.size();
            ans += (n - 1);
        }
        return ans;
    }
};