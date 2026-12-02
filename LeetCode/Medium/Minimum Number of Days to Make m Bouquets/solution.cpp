class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n= bloomDay.size();

        if(n/k< m) return -1;

        int low= 1, high= *max_element(bloomDay.begin(), bloomDay.end());
        int ans= -1;

        while(low<= high){
            int mid= low+ (high-low)/2;

            long long b= cntbouq(bloomDay, mid, k);

            if(b>=m){
                ans= mid;
                high= mid-1;
            }
            else low= mid+1;
        }

        return ans;
    }

    long long cntbouq(vector<int>& arr, int day, int k) {
        long long bouquets = 0;
        int consecutiveFlowers = 0;
        
        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] <= day) {
                consecutiveFlowers++;
                if (consecutiveFlowers == k) {
                    bouquets++;
                    consecutiveFlowers = 0; // Reset for the next bouquet
                }
            } else {
                consecutiveFlowers = 0; // Streak broken
            }
        }
        return bouquets;
    }
};