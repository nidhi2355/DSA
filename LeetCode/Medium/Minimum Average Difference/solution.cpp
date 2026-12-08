class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n= nums.size();
        vector<long long> prefix(n+1);
        prefix[0]=0;

        for(int i=1; i<=n; i++){
            prefix[i]= prefix[i-1]+nums[i-1];
        }

        long long diff= INT_MAX;
        int ans= -1;

        for(int i=0; i<n; i++){
            long long leftsum= prefix[i+1]/(i+1);
            long long rightsum=0;
            if(i!= n-1) rightsum=( prefix[n]-prefix[i+1])/(n-i-1);
            long long absdiff= abs(leftsum-rightsum);

            if(absdiff< diff){
                diff= absdiff;
                ans= i;
            }
        }

        return ans;
    }
};