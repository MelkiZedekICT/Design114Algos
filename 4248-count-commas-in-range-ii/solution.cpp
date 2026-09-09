class Solution {
public:
    long long countCommas(long long n) {
        long long ans = 0;

        for (long long power = 1000; power <= n; ) {
            
            ans += n - power + 1;

            // Move to the next comma position:
            // 1000 -> 1,000,000 -> 1,000,000,000 -> ...
            if (power > n / 1000)
                break;

            power *= 1000;
        }

        return ans;
    }
};
