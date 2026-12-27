class Solution {
public:
    bool isValid(int row, int col, int n, vector<string>& board) {

        // check upward
        int i = row, j = col;
        while (i >= 0) {
            if (board[i][j] == 'Q')
                return false;
            i--;
        }

        // check top-right
        i = row, j = col;
        while (i >= 0 && j < n) {
            if (board[i][j] == 'Q')
                return false;
            i--;
            j++;
        }

        // check top-left
        i = row, j = col;
        while (i >= 0 && j >= 0) {
            if (board[i][j] == 'Q')
                return false;
            i--;
            j--;
        }

        return true;
    }

    void solve(vector<string>& board, int& ans, int row, int n) {

        // suppose n=4 so , 0,1,2,3 when we will place the 4th queen at row 3
        // correctly so that time row++ i.e row=4 which means we have find one
        // solution
        if (row >= n) {
            ans++;
            // ans.push_back(board);
            return;
        }

        for (int col = 0; col < n; col++) {
            if (isValid(row, col, n, board)) {

                board[row][col] = 'Q';

                solve(board, ans, row + 1, n);

                board[row][col] = '.';
            }
        }
    }

    int totalNQueens(int n) {

        // vector<vector<string>> ans;
        int ans = 0;
        vector<string> board(n, string(n, '.'));

        solve(board, ans, 0, n);
        return ans;

        // return ans.size();
    }
};