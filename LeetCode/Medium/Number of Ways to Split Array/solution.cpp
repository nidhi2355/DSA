class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n= nums.size();
        int ans=0;

        long long sum=0;
        for(int i=0; i<n; i++) sum+= nums[i];

        long long prefix=0;
        for(int i=0;i<n-1; i++){
            prefix+= nums[i];
            long long rightsum= sum-prefix;

            if(prefix>= rightsum) ans++;
        }

        return ans;
    }
};