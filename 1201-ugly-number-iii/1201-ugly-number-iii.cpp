
#include <numeric>
using namespace std;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = lcm((long long)a, (long long)b);
        long long bc = lcm((long long)b, (long long)c);
        long long ac = lcm((long long)a, (long long)c);

        long long abc = lcm(ab, (long long)c);

        long long low = 1;
        long long high = 2000000000LL;

        while (low <= high) {

            long long mid = low + (high - low) / 2;

            long long count = (mid / a) + (mid / b) + (mid / c);

            count = count - (mid / ab) - (mid / bc) - (mid / ac);

            count = count + (mid / abc);

            if (count >= n) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};