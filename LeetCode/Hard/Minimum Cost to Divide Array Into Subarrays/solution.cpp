class Solution {
    struct Line {
        long long m, b;
        long long eval(long long x) const {
            return m * x + b;
        }
    };

    bool isBad(const Line& l1, const Line& l2, const Line& l3) {
        return (__int128)(l3.b - l1.b) * (l1.m - l2.m) <= (__int128)(l2.b - l1.b) * (l1.m - l3.m);
    }

public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefN(n + 1, 0), prefC(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            prefN[i + 1] = prefN[i] + nums[i];
            prefC[i + 1] = prefC[i] + cost[i];
        }

        long long totalC = prefC[n];
        vector<long long> dp(n + 1, 0);
        deque<Line> dq;
        dq.push_back({0, 0});

        for (int i = 1; i <= n; ++i) {
            long long x = prefN[i] + k;
            while (dq.size() >= 2 && dq[0].eval(x) >= dq[1].eval(x)) {
                dq.pop_front();
            }

            dp[i] = dq[0].eval(x) + prefN[i] * prefC[i] + (long long)k * totalC;

            Line newLine = {-prefC[i], dp[i]};
            while (dq.size() >= 2 && isBad(dq[dq.size() - 2], dq.back(), newLine)) {
                dq.pop_back();
            }
            dq.push_back(newLine);
        }

        return dp[n];
    }
};