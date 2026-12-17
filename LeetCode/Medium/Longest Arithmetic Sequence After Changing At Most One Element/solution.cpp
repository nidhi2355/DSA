class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) return n;

        vector<int> L(n, 2), R(n, 2);
        L[0] = 1;
        for (int i = 2; i < n; ++i) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                L[i] = L[i - 1] + 1;
            }
        }

        R[n - 1] = 1;
        for (int i = n - 3; i >= 0; --i) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }

        int ans = 3;
        for (int i = 0; i < n; ++i) {
            ans = max(ans, min(n, L[i] + 1));
            ans = max(ans, min(n, R[i] + 1));
        }

        for (int i = 1; i < n - 1; ++i) {
            int diff = nums[i + 1] - nums[i - 1];
            if (diff % 2 == 0) {
                int d = diff / 2;
                int left = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? L[i - 1] : 1;
                int right = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? R[i + 1] : 1;
                ans = max(ans, left + 1 + right);
            }
        }

        return ans;
    }
};