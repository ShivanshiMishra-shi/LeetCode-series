class Solution {
    void dfs(int r, int n, vector<string>& b, vector<int>& c, vector<int>& d1, vector<int>& d2, vector<vector<string>>& ans) {
        if (r == n) {
            ans.push_back(b);
            return;
        }
        for (int col = 0; col < n; ++col) {
            int a = r - col + n - 1, bDiag = r + col;
            if (c[col] || d1[a] || d2[bDiag]) continue;
            b[r][col] = 'Q';
            c[col] = d1[a] = d2[bDiag] = 1;
            dfs(r + 1, n, b, c, d1, d2, ans);
            b[r][col] = '.';
            c[col] = d1[a] = d2[bDiag] = 0;
        }
    }

public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> b(n, string(n, '.'));
        vector<int> c(n, 0), d1(2 * n - 1, 0), d2(2 * n - 1, 0);
        dfs(0, n, b, c, d1, d2, ans);
        return ans;
    }
};