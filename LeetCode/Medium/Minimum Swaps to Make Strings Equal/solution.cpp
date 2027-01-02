class Solution {
public:
    int minimumSwap(string s1, string s2) {
        int s1x=0, s1y=0, s2x=0, s2y=0, n= s1.size();

        for(int i=0; i<n; i++){
            if(s1[i]=='x') s1x++;
            else s1y++;

            if(s2[i]=='x') s2x++;
            else s2y++;
        }

        if(((s1x+s2x)%2 !=0) or ((s1y+s2y)%2 !=0)) return -1;

        for(int i=0; i<n; i++){
            if(s1[i] == s2[i]){
                if(s1[i]=='x'){
                    s1x--;
                    s2x--;
                }
                else{
                    s1y--;
                    s2y--;
                }
            }
        }

        int ops = s1x / 2 + s1y / 2;
        if (s1x % 2 == 1) {
            ops += 2;
        }

        return ops;
    }
};