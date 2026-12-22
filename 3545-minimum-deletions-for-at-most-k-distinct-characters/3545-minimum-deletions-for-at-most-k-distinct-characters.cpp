class Solution {
public:
    int minDeletion(string s, int k) {

        vector<int> freq(26, 0);
        int n = s.size();

        for (int i = 0; i < n; i++) {
            freq[s[i] - 'a']++;
        }

        int ct = 0;
        for (int i = 0; i < 26; i++) {
            if (freq[i])
                ct++;
        }
        if (ct <= k)
            return 0;
        int ans = 0;
        while (ct > k) {
            int min_freq = INT_MAX;
            int idx = -1;
            for (int i = 0; i < 26; i++) {
                if(freq[i]==0) continue;
                if (freq[i] < min_freq ) {
                    min_freq = freq[i];
                    idx = i;
                }
            }
            ans += min_freq;
            freq[idx] = 0;
            ct--;
        }
        return ans;
    }
};