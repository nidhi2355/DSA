class Solution {
public:
    int minLights(vector<int>& lights) {
        int l=0;
        int n= lights.size();
        vector<int> vis(n, 0);
        for(int i=0;i<n;i++){
            if(l or lights[i]) vis[i]=1;
            l--;
            l= max(l, lights[i]);
            
        }
        l=0;
        for(int i=n-1;i>=0;i--){
            if(l or lights[i]) vis[i]=1;
            l--;
            l= max(l, lights[i]);
        }
        int ans=0, i=0;
        while(i<n){
            if(vis[i]) i++;
            else{
                ans++;
                if(i<n-1 and vis[i+1]==0) i+=3;
                else i+=2;
            }
        }
        return ans;
    }
};