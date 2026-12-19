class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string concat;
        int n = words.size();
        if (concat == s)
            return true;

        for (int i = 0; i < n; i++) {
            concat += words[i];
            if (concat == s)
                return true;
        }
        return false;
    }
};