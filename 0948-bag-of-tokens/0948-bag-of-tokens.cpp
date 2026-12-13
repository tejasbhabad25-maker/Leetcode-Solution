class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {

        int n = tokens.size();
        int score = 0;
        int mscore = 0;
        sort(tokens.begin(), tokens.end());

        int i = 0, j = n - 1;
        while (i <= j) {

            if (power >= tokens[i]) {
                power -= tokens[i];
                score++;
                i++;
                mscore = max(score, mscore);
            } else if (score) {
                score--;
                power += tokens[j];
                j--;
            } else
                break;
        }

        return mscore;
    }
};