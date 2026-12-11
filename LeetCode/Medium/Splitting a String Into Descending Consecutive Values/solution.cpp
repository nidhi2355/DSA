class Solution {
public:
    bool splitString(string s) {
        int n = s.size();
        if (n == 1) return false;

        return helper(0, -1, s, -1);
    }

    long long getNum(const string &s, int start, int end) {
        unsigned long long val = 0;
        for (int i = start; i <= end; i++) {
            val = val * 10 + (s[i] - '0');
            if (val > 1e11) return -2;
        }
        return (long long)val;
    }

    bool helper(int ind, long long prev, string &s, int prevind) {
        if (ind == s.size() - 1) {
            if (prev == -1) return false;
            long long temp = getNum(s, prevind + 1, ind);
            return temp == prev - 1;
        }

        long long curr = getNum(s, prevind + 1, ind);
        if (prev == -1 || curr == prev - 1) {
            if (helper(ind + 1, curr, s, ind)) return true;
        }

        return helper(ind + 1, prev, s, prevind);
    }
};