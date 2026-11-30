class Solution {
public:
    int minOperations(string s) {
        int n= s.size();
        int op=INT_MAX;
        int rot=0;

        for(int k=0; k<n; k++){
            rot++;
            int tempop=rot%n;

            reverse(s.begin()+1, s.end());
            reverse(s.begin(), s.end());

            int i=0, j=n-1;

            while(i<j){
                int steps= min(abs(s[j]-s[i]), 26- abs(s[j]-s[i]));
                tempop+= steps;
                i++;
                j--;
            }

            op= min(op, tempop);
        }

        return op;
    }
};