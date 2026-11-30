class Solution {
public:
    int maxPower(string s) {
        char unique= s[0];
        int left=0;
        int ans= 1;
        int n= s.size();

        for(int right=1; right<n; right++){
            if(s[right]== unique){
                continue;
            }
            else{
                ans= max(ans, right-left);
                unique= s[right];
                left= right;
            }
        }

        ans= max(ans, n-left);

        return ans;
    }
};