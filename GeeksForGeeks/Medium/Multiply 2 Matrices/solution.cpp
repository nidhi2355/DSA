class Solution {
  public:
    vector<vector<int>> multiply(vector<vector<int>>& mat1, vector<vector<int>>& mat2) {
        // Code here
        int r= mat1.size(), n= mat1[0].size(), c= mat2[0].size();
        
        vector<vector<int>> res(r, vector<int>(c));
        
        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
                int temp=0;
                for(int k=0; k<n; k++){
                    temp+= mat1[i][k]*mat2[k][j];
                }
                
                res[i][j]= temp;
            }
        }
        
        return res;
    }
};