class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        vector<int> col(n), diag1(2 * n - 1), diag2(2 * n - 1);

        auto dfs = [&](auto& self, int r) {
            if (r == n) {
                ans.push_back(board);
                return;
            }
            for (int c = 0; c < n; ++c) {
                int d1 = r - c + n - 1, d2 = r + c;
                if (col[c] || diag1[d1] || diag2[d2]) continue;

                board[r][c] = 'Q';
                col[c] = diag1[d1] = diag2[d2] = 1;
                self(self, r + 1);
                board[r][c] = '.';
                col[c] = diag1[d1] = diag2[d2] = 0;
            }
        };

        dfs(dfs, 0);
        return ans;
    }
};