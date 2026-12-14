class Solution {
public:
    long long maximumValue(int n, int s, int m) {
        if(n == 1) return s;
        long long mod = (n / 2) - 1;
        long long ans = (1LL * s + 1LL * (n / 2) * m) - 1LL * mod;
        return ans;
    }
};