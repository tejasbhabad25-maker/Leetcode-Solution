class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {

        int ans = 0;
        int n = colors.size();

        for (int i = 1; i < n; i++) {

            int idx = i - 1;
            while (i >= 0 && colors[idx] == '#') {
                idx--;
            }

            if (colors[i] == colors[idx]) {
                if (neededTime[i] < neededTime[idx]) {
                    ans += neededTime[i];
                    colors[i] = '#';
                } else {
                    ans += neededTime[idx];
                    colors[idx] = '#';
                }
            }
        }
        return ans;
    }
};