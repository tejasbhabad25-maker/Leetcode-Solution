class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        // vector<int> positive;

        // for (int x : nums) {
        //     positive.push_back(abs(x));
        // }
        int first = INT_MIN, second = INT_MIN;
        for (int v : nums) {
            v = abs(v);
            if (v > first) {
                second = first;
                first = v;
            } else if (v > second) {
                second = v;
            }
        }
        return 1LL * first * second * 1e5;
    }
};