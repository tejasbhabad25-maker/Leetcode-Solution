class Solution {
public:
    string replaceDigits(string s) {

        int n = s.size();

        for (int i = 1; i < n; i += 2) {
            char bef = s[i - 1];
            int shift = s[i] - '0';
            s[i] = (bef + shift);
        }

        return s;
    }
};