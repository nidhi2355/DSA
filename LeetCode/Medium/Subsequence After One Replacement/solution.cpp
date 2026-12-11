class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;
        if (n == 1) return true;

        vector<int> pref(n, m), suff(n, -1);
        for (int i = 0, j = 0; i < n; ++i) {
            while (j < m && t[j] != s[i]) ++j;
            if (j < m) pref[i] = j++;
            else break;
        }
        if (pref[n - 1] < m) return true;

        for (int i = n - 1, j = m - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) --j;
            if (j >= 0) suff[i] = j--;
            else break;
        }

        if (suff[1] > 0 || pref[n - 2] < m - 1) return true;
        for (int i = 1; i < n - 1; ++i) {
            if (pref[i - 1] + 1 < suff[i + 1]) return true;
        }
        return false;
    }
};