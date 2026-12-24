class Solution {
public:
    int brokenCalc(int startValue, int target) {

        if (target < startValue) {
            return startValue - target;
        }

        int ans = 0;

        while (target > startValue) {
            if (target % 2 == 0) {
                target /= 2;
                ans++;
            } else {
                target++;
                ans++;
            }
        }
        if (startValue > target) {
            ans += (startValue - target);
        }
        return ans;
    }
};