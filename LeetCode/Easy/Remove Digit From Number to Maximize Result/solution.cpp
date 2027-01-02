class Solution {
public:
    string removeDigit(string number, char digit) {
        string res= "";
        string temp= "";

        for(int i=0; i<number.size(); i++){
            char c= number[i];
            if(c==digit){
                temp= number.substr(0, i);
                temp+= number.substr(i+1);

                res= max(res, temp);
            }
        }

        return res;
    }
};