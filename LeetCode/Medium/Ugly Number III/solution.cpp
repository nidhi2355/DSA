#include <algorithm>
#include <numeric>

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a, B = b, C = c;
        long long ab = lcm(A, B);
        long long ac = lcm(A, C);
        long long bc = lcm(B, C);
        long long abc = lcm(ab, C);

        auto countUgly = [&](long long x) -> long long {
            return (x / A) + (x / B) + (x / C)
                 - (x / ab) - (x / ac) - (x / bc)
                 + (x / abc);
        };

        long long low = min({A, B, C});
        long long high = min(1LL * n * low, 2000000000LL);

        while (low < high) {
            long long mid = low + (high - low) / 2;
            if (countUgly(mid) >= n) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return static_cast<int>(low);
    }
};