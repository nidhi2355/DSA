class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> b(100, false);
        for(int i=0;i<bulbs.size();i++){
            b[bulbs[i]-1]= !b[bulbs[i]-1];
        }
        vector<int> ans;
        for(int i=0;i<100;i++) if(b[i]) ans.push_back(i+1);
        return ans;
    }
};