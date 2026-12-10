class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n= nums.size();
        unordered_map<int, int> mpp;
        for(int i=0; i<n; i++){
            mpp[nums[i]]= i;
        }

        for(auto &it: operations){
            mpp[it[1]]= mpp[it[0]];
            mpp.erase(it[0]);
            nums[mpp[it[1]]]= it[1];
        }

        return nums;
    }
};