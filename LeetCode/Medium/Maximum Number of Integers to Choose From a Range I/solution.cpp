class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_set<int> st;
        int sum=0, cnt=0;

        for(auto &it: banned) st.insert(it);

        for(int i=1; i<=n; i++){
            if(st.find(i)==st.end()){
                if(sum+i > maxSum) break;
                else {
                    sum+= i;
                    cnt++;
                }
            }
        }

        return cnt;
    }
};