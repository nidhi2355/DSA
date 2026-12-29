class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n, 0);
        for (const auto& e : edges) {
            need[e[1]] |= (1 << e[0]);
        }
        
        int total = 1 << n;
        vector<int> dp(total, -1);
        dp[0] = 0;
        
        for (int mask = 0; mask < total; ++mask) {
            if (dp[mask] == -1) continue;
            int pos = __builtin_popcount(mask) + 1;
            int avail = ((total - 1) ^ mask);
            
            for (int u = 0; u < n; ++u) {
                if ((avail & (1 << u)) && ((need[u] & mask) == need[u])) {
                    int nxt = mask | (1 << u);
                    int val = dp[mask] + score[u] * pos;
                    if (val > dp[nxt]) {
                        dp[nxt] = val;
                    }
                }
            }
        }
        
        return dp[total - 1];
    }
};