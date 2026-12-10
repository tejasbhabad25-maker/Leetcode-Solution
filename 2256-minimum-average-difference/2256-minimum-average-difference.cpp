class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        if (n == 1)
            return 0;

        vector<long long> prefix(n, 0);
        vector<long long> suffix(n, 0);

        prefix[0] = nums[0];

        long long sum = 0;
        for (int i = 1; i < n; i++) {
            sum += nums[i];
        }
        suffix[0] = sum;

        for (int i = 1; i < n; i++) {
            prefix[i] = nums[i] + prefix[i - 1];
            suffix[i] = suffix[i - 1] - nums[i];
        }

        int ans = -1;
        long long minDiff = INT_MAX;
        // when i=n-1 , means n-i-1 =>0
        for (int i = 0; i < n - 1; i++) {
            long long Lavg = prefix[i] / (i + 1);
            long long Ravg = suffix[i] / (n - i - 1);

            if (abs(Ravg - Lavg) < minDiff) {
                ans = i;
                minDiff = abs(Ravg - Lavg);
            }
        }
        int i = n - 1;
        long long Lavg = prefix[i] / (i + 1);
        long long Ravg = suffix[i] / (n);
        if (abs(Ravg - Lavg) < minDiff) {
            ans = i;
            minDiff = abs(Ravg - Lavg);
        }

        return ans;
    }
};