class Solution {
public:
    int maxRepOpt1(string text) {
        unordered_map<char, int> mpp;
        int n = text.size();
        for (int i = 0; i < n; i++) {
            mpp[text[i]]++;
        }
        int maxlen = 1;
        for (auto& p : mpp) {
            char unique = p.first;
            int left = 0, diff = 0;
            for (int right = 0; right < n; right++) {
                if (text[right] != unique) diff++;
                while (diff > 1 || right - left + 1 > mpp[unique]) {
                    if (text[left] != unique) diff--;
                    left++;
                }
                maxlen = max(maxlen, right - left + 1);
            }
        }
        return maxlen;
    }
};