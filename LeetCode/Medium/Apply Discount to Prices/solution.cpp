class Solution {
public:
    string discountPrices(string sentence, int discount) {
        string res = "";
        stringstream ss(sentence);
        string temp;
        double d = (100.0 - discount) / 100.0;

        while (ss >> temp) {
            if (!res.empty()) {
                res += ' ';
            }

            bool isPrice = (temp.size() > 1 && temp[0] == '$');
            for (int i = 1; i < temp.size() && isPrice; ++i) {
                if (!isdigit(temp[i])) {
                    isPrice = false;
                }
            }

            if (!isPrice) {
                res += temp;
            } else {
                long long price = stoll(temp.substr(1));
                res += format("${:.2f}", price * d);
            }
        }

        return res;
    }
};