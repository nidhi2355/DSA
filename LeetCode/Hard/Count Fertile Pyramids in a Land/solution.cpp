class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        auto count = [&]() {
            int res = 0;
            vector<int> dp = grid[m - 1];
            for (int r = m - 2; r >= 0; --r) {
                vector<int> cur = grid[r];
                for (int c = 1; c < n - 1; ++c) {
                    if (cur[c] && dp[c]) {
                        cur[c] = 1 + min(dp[c - 1], dp[c + 1]);
                        res += cur[c] - 1;
                    }
                }
                dp = move(cur);
            }
            return res;
        };

        int ans = count();
        reverse(grid.begin(), grid.end());
        ans += count();
        reverse(grid.begin(), grid.end());
        return ans;
    }
};