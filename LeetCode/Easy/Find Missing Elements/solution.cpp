class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int n= nums.size();
        sort(nums.begin(), nums.end());
        int mine= nums[0], maxe= nums[n-1];
        vector<int> ans;

        int ind=0;
        for(int i=mine; i<=maxe; i++){
            if(nums[ind]==i) ind++;
            else{
                ans.push_back(i);
            }
        }

        return ans;
    }
};