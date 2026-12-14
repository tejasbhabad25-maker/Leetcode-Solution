class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        vector<int> positive;

        for (int x : nums) {
            positive.push_back(abs(x));
        }

        sort(positive.begin(), positive.end());
        int n = positive.size();

        return 1LL * positive[n - 1] * positive[n - 2] * 1e5;
    }
};