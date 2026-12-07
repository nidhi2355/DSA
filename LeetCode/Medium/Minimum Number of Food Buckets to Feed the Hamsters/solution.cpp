class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n= hamsters.size();
        int cnt=0;
        vector<bool> food(n, false);

        for(int i=0; i<n; i++){
            if(hamsters[i]=='H'){
                if(i-1>=0 and food[i-1]) continue;
                else if(i+1<n and hamsters[i+1]=='.'){
                    food[i+1]= true;
                    cnt++;
                }
                else if(i-1>=0 and hamsters[i-1]=='.'){
                    food[i-1]= true;
                    cnt++;
                }
                else return -1;
            }
        }

        return cnt;

    }
};