class Solution {
public:
    int uniqueLetterString(string s) {
        int n = s.size();
        vector<int> l1(26, -1), l2(26, -1);
        int ans = 0, curr = 0;

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'A';
            curr += (i - l1[c]) - (l1[c] - l2[c]);
            ans += curr;
            l2[c] = l1[c];
            l1[c] = i;
        }

        return ans;
    }
};