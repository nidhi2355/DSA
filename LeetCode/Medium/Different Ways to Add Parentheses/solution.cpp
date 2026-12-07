class Solution {
public:
    unordered_map<string, vector<int>> mpp;
    vector<int> diffWaysToCompute(string expression) {
        if(mpp.count(expression)) return mpp[expression];
        vector<int> res;

        for(int i=0; i<expression.size(); i++){
            char op= expression[i];

            if(op=='+' or op=='-' or op=='*'){
                vector<int> left = diffWaysToCompute(expression.substr(0, i));
                vector<int> right = diffWaysToCompute(expression.substr(i + 1));

                for(int i: left){
                    for(int j: right){
                        if(op=='+') res.push_back(i+j);
                        else if(op=='-') res.push_back(i-j);
                        else res.push_back(i*j);
                    }
                }
            }
        }

        if(res.empty()) res.push_back(stoi(expression));
        return mpp[expression]= res;
    }
};