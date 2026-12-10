class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        long long lim = k;
        long long sub = 0;
        int prev = 0;
        for (int x : nums) {
            if (x == prev) continue;
            if (x <= lim) {
                sub += x;
                lim++;
                prev = x;
            } else {
                break;
            }
        }
        return lim * (lim + 1) / 2 - sub;
    }
};