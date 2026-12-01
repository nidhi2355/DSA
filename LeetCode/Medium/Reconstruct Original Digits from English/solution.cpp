class Solution {
public:
    string originalDigits(string s) {
        vector<int> f(26, 0);
        for (char ch : s) {
            f[ch - 'a']++;
        }

        vector<int> c(10, 0);
        c[0] = f['z' - 'a'];
        c[2] = f['w' - 'a'];
        c[4] = f['u' - 'a'];
        c[6] = f['x' - 'a'];
        c[8] = f['g' - 'a'];

        c[3] = f['h' - 'a'] - c[8];
        c[5] = f['f' - 'a'] - c[4];
        c[7] = f['s' - 'a'] - c[6];
        c[1] = f['o' - 'a'] - c[0] - c[2] - c[4];
        c[9] = f['i' - 'a'] - c[5] - c[6] - c[8];

        string ans = "";
        for (int d = 0; d < 10; d++) {
            ans.append(c[d], '0' + d);
        }
        return ans;
    }
};