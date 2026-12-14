const int mod = 1e9 + 7;
class Solution {
public:
    long long power(long long base, long long exp, long long mod) {
        long long result = 1;
        while (exp > 0) {
            if (exp & 1)
                result = result * base % mod;
            base = base * base % mod;
            exp >>= 1;
        }
        return result;
    }
    int countGoodNumbers(long long n) {
        if(n % 2 == 0) {
            long long h = n / 2;
            long long ans = power(4, h, mod) * power(5, h, mod) % mod;
            //return 0;
            return ans % mod;
        }
        else {
            long long h = (n + 1) / 2,q = n / 2;
            //cout << h << ' ' << q << '\n';
            long long ans = power(5, h, mod) * power(4, q, mod) % mod;
            return ans;
        }
    }
};