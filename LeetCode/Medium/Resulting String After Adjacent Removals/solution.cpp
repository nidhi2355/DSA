class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        st.push(s[0]);
        for(int i=1; i< s.size(); i++){
            int curr= s[i]-'a';

            if(st.empty()){
                st.push(s[i]);
                continue;
            }

            char t= st.top();
            int prev= t-'a';

            if(curr== (prev+1)%26 or prev== (curr+1)%26) st.pop();
            else st.push(s[i]);
        }

        s= "";
        while(!st.empty()){
            s+= st.top();
            st.pop();
        }

        reverse(s.begin(), s.end());
        return s;
    }
};