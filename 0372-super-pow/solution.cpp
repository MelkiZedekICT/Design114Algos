class Solution {
public:

    int mod = 1337;
    int power(int a, int n) {

        int result = 1;

        a %= mod;

        while(n > 0) {

            if(n % 2 == 1) {
                result = (result * a) % mod;
            }

            a = (a * a) % mod;

            n /= 2;
        }

        return result;
    }

    int superPow(int a, vector<int>& b) {

        int result = 1;

        for(int digit : b) {

            result = power(result, 10) * power(a, digit) % mod;
        }

        return result;
    }
};
