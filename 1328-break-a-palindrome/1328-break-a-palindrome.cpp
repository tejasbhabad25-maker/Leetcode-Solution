class Solution {
public:
    string breakPalindrome(string palindrome) {

        int n = palindrome.size();
        if (n == 1)
            return "";

        int i = 0;
        while (i < n) {
            if (palindrome[i] == 'a')
                i++;
            else if (i != 0 && palindrome[i - 1] == palindrome[i + 1])
                i++;
            else
                break;
        }
        if (i == n) {
            palindrome[i - 1] = 'b';
        } else {
            palindrome[i] = 'a';
        }
        return palindrome;
    }
};