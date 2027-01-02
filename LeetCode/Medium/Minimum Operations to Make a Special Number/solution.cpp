class Solution {
public:
    int minimumOperations(string num) {
        int n= num.size();
        int minops= n;

        int lastind= -1;
        for(int i= n-1; i>=0; i--){
            if(num[i]=='0'){
                lastind= i;
                break;
            }
        }

        if(lastind!=-1){
            minops= min(minops, n-1);
            for(int i=lastind-1; i>=0; i--){
                if(num[i]=='5' or num[i]=='0'){
                    minops= min(minops, n-i-2);
                    break;
                }
            }
        }

        lastind= -1;
        for(int i= n-1; i>=0; i--){
            if(num[i]=='5'){
                lastind= i;
                break;
            }
        }

        if(lastind!=-1){
            for(int i=lastind-1; i>=0; i--){
                if(num[i]=='2' or num[i]=='7'){
                    minops= min(minops, n-i-2);
                    break;
                }
            }
        }

        return minops;
    }
};