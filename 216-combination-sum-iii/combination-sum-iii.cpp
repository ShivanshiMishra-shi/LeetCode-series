class Solution {
    void solve(int num, int k, int remSum, vector<int>& cur, vector<vector<int>>& res) {
        if (k == 0 && remSum == 0) {
            res.push_back(cur);
            return;
        }
        if (k == 0 || remSum < 0 || num > 9) {
            return;
        }
        if (num <= remSum) {
            cur.push_back(num);
            solve(num + 1, k - 1, remSum - num, cur, res);
            cur.pop_back();
        }
        solve(num + 1, k, remSum, cur, res);
    }
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> res;
        vector<int> cur;
        solve(1, k, n, cur, res);
        return res;
    }
};