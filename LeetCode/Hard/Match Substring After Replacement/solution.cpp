class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n= sub.size();

        unordered_set<string> st;
        int m= s.size();
        for(int i=0; i<= m-n; i++){
            st.insert(s.substr(i, n));
        }

        unordered_map<char, vector<char>> mpp;
        for(auto &it: mappings) mpp[it[0]].push_back(it[1]);

        if(st.find(sub) != st.end()) return true;

        bool flag= true;

        for(auto &temp: st){
            flag= true;
            for(int i=0; i<n; i++){
                if(temp[i]!= sub[i]){
                    bool found= false;
                    for(auto &it: mpp[sub[i]]){
                        if(it==temp[i]) {
                            found= true;
                            break;
                        }
                    }

                    if(!found) {
                        flag= false;
                        break;
                    }
                }
            }

            if(flag==true) return true;
        }

        return false;
    }
};