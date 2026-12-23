class Solution {
public:
    long long appealSum(string s) {
        if(s.size()<=1) return s.size();

        long long ans=0, curr=0;
        vector<int> lastind(26, -1);

        int n= s.size();
        for(int i=0; i<n; i++){
            curr+= i- lastind[s[i]-'a'];
            lastind[s[i]-'a']=i;
            ans+= curr;
        }

        return ans;
    }
};