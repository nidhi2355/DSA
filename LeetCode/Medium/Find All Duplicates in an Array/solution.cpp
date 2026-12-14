class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int ind;
        vector<int> ans;
        for(int &num:nums){
            ind= abs(num)-1;
            if(nums[ind]<0) ans.push_back(ind+1);
            else nums[ind]= -nums[ind];
        }

        return ans;
    }
};