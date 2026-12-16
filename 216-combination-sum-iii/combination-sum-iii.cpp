class Solution {
    void dfs(int start, int k, int remSum, vector<int>& cur, vector<vector<int>>& res) {
        if ((int)cur.size() == k) {
            if (remSum == 0) res.push_back(cur);
            return;
        }
        for (int i = start; i <= 9 && i <= remSum; ++i) {
            cur.push_back(i);
            dfs(i + 1, k, remSum - i, cur, res);
            cur.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> res;
        vector<int> cur;
        dfs(1, k, n, cur, res);
        return res;
    }
};