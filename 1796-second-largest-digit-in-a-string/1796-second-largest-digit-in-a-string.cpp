class Solution {
public:
    int secondHighest(string s) {

        int large = INT_MIN, secLarge = INT_MIN;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            if (isdigit(s[i]) && (s[i] - '0') > large) {
                secLarge = large;
                large = (s[i] - '0');
            } else if (isdigit(s[i]) && (s[i] - '0') > secLarge &&
                       (s[i] - '0') != large) {
                secLarge = (s[i] - '0');
            }
        }
        return (secLarge == INT_MIN) ? -1 : secLarge;
    }
};