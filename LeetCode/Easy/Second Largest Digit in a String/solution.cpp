class Solution {
public:
    int secondHighest(string s) {
        vector<bool> freq(10, false);

        for(char &c: s){
            if(isdigit(c)){
                freq[c-'0']= true;
            }
        }

        bool largest= false;
        for(int i=9; i>=0; i--){
            if(freq[i] and largest) return i;
            else if(freq[i]){
                largest= true;
            }
        }

        return -1;
    }
};