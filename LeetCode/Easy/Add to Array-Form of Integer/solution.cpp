class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        int carry= k, n= num.size();
        for(int i=n-1; i>=0; i--){
            int temp= num[i]+ carry;
            carry= temp/10;
            num[i]= temp%10;
        }

        while(carry){
            int temp= carry;
            carry= temp/10;
            temp=temp%10;
            num.insert(num.begin(), temp);
        }

        return num;
    }
};