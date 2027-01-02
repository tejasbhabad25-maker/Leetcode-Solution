
class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {

        int ans = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            long long sum = 0;
            unordered_set<int> st;
            for (int j = i; j < n; j++) {
                sum += nums[j];
                int avg = (sum) / (j - i + 1);
                st.insert(nums[j]);
                if (st.find(avg) == st.end() && sum % (j - i + 1) == 0)
                    ans = max(ans, (j - i + 1));
            }
        }
        return ans;
    }
};