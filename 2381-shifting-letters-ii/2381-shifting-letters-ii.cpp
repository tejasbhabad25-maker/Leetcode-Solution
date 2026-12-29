class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {

        int n = s.size();
        vector<int> diff(n, 0);
        int m = shifts.size();

        for (int i = 0; i < m; i++) {
            int l = shifts[i][0];
            int r = shifts[i][1];
            int direc = shifts[i][2];

            if (direc == 1) {
                diff[l]++;
                if (r + 1 < n)
                    diff[r + 1]--;
            } else {
                diff[l]--;
                if (r + 1 < n)
                    diff[r + 1]++;
            }
        }
        // cumulative sum
        for (int i = 1; i < n; i++) {
            diff[i] = diff[i - 1] + diff[i];
        }
        // shifting
        for (int i = 0; i < n; i++) {
            // char ch = s[i];
            int ch_int = s[i] - 'a';
            int shift = diff[i] % 26;
            // suppose we have a and direct is 0 means -1 => shift a->z
            // thus , char_int=0 , shift=-1 => (0-1+26)=> 25%26 => 25 =>
            // 'a'+(char)(26)

            s[i] = 'a' + (char)((ch_int + shift + 26) % 26);
        }
        return s;
    }
};